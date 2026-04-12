#include "connectivitycontroller.h"
#include <QDebug>
#include <QTimer>

ConnectivityController::ConnectivityController(QObject *parent)
    : QObject(parent)
{
}

bool ConnectivityController::bluetoothEnabled() const
{
    return m_bluetoothEnabled;
}

QStringList ConnectivityController::devices() const
{
    return m_devices;
}

void ConnectivityController::setBluetoothEnabled(bool on)
{
    QProcess *p = new QProcess(this);

    connect(p,
            QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
            this,
            [this, p, on](int, QProcess::ExitStatus) {
                m_bluetoothEnabled = on;
                emit bluetoothEnabledChanged();
                p->deleteLater();
            });

    p->start("bluetoothctl", {"power", on ? "on" : "off"});
}

void ConnectivityController::scanBluetooth()
{
    m_devices.clear();
    emit devicesChanged();

    // Step 1: start scan (background)
    QProcess::startDetached("bluetoothctl", {"scan", "on"});

    // Step 2: wait 3 seconds, then fetch devices
    QTimer::singleShot(3000, this, [this]() {

        QProcess *listProcess = new QProcess(this);

        connect(listProcess,
                QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
                this,
                [this, listProcess](int, QProcess::ExitStatus) {

            QString output = listProcess->readAllStandardOutput();
            QStringList lines = output.split('\n', Qt::SkipEmptyParts);

            for (const QString &line : lines) {
                if (line.startsWith("Device")) {
                    m_devices.append(line);
                }
            }

            emit devicesChanged();
            listProcess->deleteLater();
        });

        listProcess->start("bluetoothctl", {"devices"});
    });
}


void ConnectivityController::connectDevice(const QString &deviceLine)
{
    QString mac = deviceLine.section(' ', 1, 1);

    QProcess::startDetached("bluetoothctl", {"pair", mac});
    QProcess::startDetached("bluetoothctl", {"connect", mac});

    qDebug() << "[BT] Connecting to:" << mac;
}
