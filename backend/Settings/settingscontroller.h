#ifndef SETTINGSCONTROLLER_H
#define SETTINGSCONTROLLER_H

#include <QObject>
#include <QSettings>

class SettingsController : public QObject
{
    Q_OBJECT

public:
    explicit SettingsController(QObject *parent = nullptr);

/*signals:
    // UI expects this
    void settingsOpened();*/

public slots:
    // UI calls this
    Q_INVOKABLE void openSettings();

public slots:
    // UI calls this
    Q_INVOKABLE void openCategory(const QString &category);


    // ===== VEHICLE =====
    Q_INVOKABLE bool cruiseControlEnabled() const;
    Q_INVOKABLE void setCruiseControlEnabled(bool enabled);

    // ===== CONNECTIVITY =====
    Q_INVOKABLE bool bluetoothEnabled() const;
    Q_INVOKABLE void setBluetoothEnabled(bool enabled);

    // ===== DISPLAY =====
    Q_INVOKABLE int brightness() const;
    Q_INVOKABLE void setBrightness(int value);

    // ===== AUDIO =====
    Q_INVOKABLE int volume() const;
    Q_INVOKABLE void setVolume(int value);

    // ===== SAFETY =====
    Q_INVOKABLE bool collisionWarningEnabled() const;
    Q_INVOKABLE void setCollisionWarningEnabled(bool enabled);

signals:
    // Signals to notify UI (already bound or future-proof)
    void cruiseControlChanged(bool);
    void bluetoothChanged(bool);
    void brightnessChanged(int);
    void volumeChanged(int);
    void collisionWarningChanged(bool);
    void settingsOpened();
    void categoryRequested(const QString &category);

private:
    QSettings m_settings; // simulates ECU / system memory
};

#endif
