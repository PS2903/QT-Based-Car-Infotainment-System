#pragma once
#include <QObject>
#include <QStringList>

class WifiController : public QObject
{
    Q_OBJECT
    Q_PROPERTY(bool enabled READ enabled NOTIFY enabledChanged)
    Q_PROPERTY(QStringList networks READ networks NOTIFY networksChanged)
    Q_PROPERTY(QString status READ status NOTIFY statusChanged)

public:
    explicit WifiController(QObject *parent = nullptr);

    bool enabled() const;
    QStringList networks() const;
    QString status() const;

public slots:
    void setEnabled(bool on);
    void scanNetworks();
    void connectToNetwork(const QString &ssid, const QString &password);

signals:
    void enabledChanged();
    void networksChanged();
    void statusChanged();

private:
    bool m_enabled = false;
    QStringList m_networks;
    QString m_status;
};
