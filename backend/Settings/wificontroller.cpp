#include "wificontroller.h"
#include <QProcess>
#include <QDebug>

WifiController::WifiController(QObject *parent)
    : QObject(parent)
{
    QProcess p;
    p.start("nmcli", {"radio", "wifi"});
    p.waitForFinished();
    m_enabled = p.readAllStandardOutput().contains("enabled");
}

bool WifiController::enabled() const
{
    return m_enabled;
}

QStringList WifiController::networks() const
{
    return m_networks;
}

QString WifiController::status() const
{
    return m_status;
}

void WifiController::setEnabled(bool on)
{
    QProcess::execute("nmcli", {"radio", "wifi", on ? "on" : "off"});
    m_enabled = on;
    emit enabledChanged();
}

void WifiController::scanNetworks()
{
    m_networks.clear();
    emit networksChanged();

    QProcess *p = new QProcess(this);

    // ✅ CORRECT CONNECT (OVERLOAD FIX)
    connect(
        p,
        QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
        this,
        [this, p](int exitCode, QProcess::ExitStatus) {

            if (exitCode == 0) {
                QString output = p->readAllStandardOutput();
                QStringList lines = output.split('\n', Qt::SkipEmptyParts);

                for (const QString &line : lines) {
                    QString ssid = line.trimmed();
                    if (!ssid.isEmpty())
                        m_networks.append(ssid);
                }
            }

            emit networksChanged();
            p->deleteLater();
        }
    );

    p->start("nmcli", {
        "-t", "-f", "SSID",
        "device", "wifi", "list"
    });
}


void WifiController::connectToNetwork(const QString &ssid,
                                      const QString &password)
{
    m_status = "Connecting to " + ssid + "...";
    emit statusChanged();

    QProcess *p = new QProcess(this);

    // ✅ FIX: Explicit overload selection
    connect(p,
            QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
            this,
            [this, p, ssid](int exitCode, QProcess::ExitStatus) {

        if (exitCode == 0)
            m_status = "Connected to " + ssid;
        else
            m_status = "Failed to connect";

        emit statusChanged();
        p->deleteLater();
    });

    p->start("nmcli", {
        "device", "wifi", "connect", ssid,
        "password", password
    });
}
