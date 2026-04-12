#pragma once
#include <QObject>
#include <QStringList>
#include <QProcess>

class ConnectivityController : public QObject
{
    Q_OBJECT

    Q_PROPERTY(bool bluetoothEnabled READ bluetoothEnabled NOTIFY bluetoothEnabledChanged)
    Q_PROPERTY(QStringList devices READ devices NOTIFY devicesChanged)

public:
    explicit ConnectivityController(QObject *parent = nullptr);

    bool bluetoothEnabled() const;
    QStringList devices() const;

    Q_INVOKABLE void setBluetoothEnabled(bool on);
    Q_INVOKABLE void scanBluetooth();
    Q_INVOKABLE void connectDevice(const QString &deviceLine);

signals:
    void bluetoothEnabledChanged();
    void devicesChanged();

private:
    bool m_bluetoothEnabled = false;
    QStringList m_devices;

    QProcess *scanProcess = nullptr;
};
