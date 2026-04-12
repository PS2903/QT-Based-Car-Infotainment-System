#include "settingscontroller.h"

SettingsController::SettingsController(QObject *parent)
    : QObject(parent),
      m_settings("CarOEM", "InfotainmentSystem")
{
}

/* ================= VEHICLE ================= */

bool SettingsController::cruiseControlEnabled() const {
    return m_settings.value("vehicle/cruiseControl", false).toBool();
}

void SettingsController::setCruiseControlEnabled(bool enabled) {
    m_settings.setValue("vehicle/cruiseControl", enabled);
    emit cruiseControlChanged(enabled);
}
void SettingsController::openSettings()
{
    emit settingsOpened();
}

void SettingsController::openCategory(const QString &category)
{
    emit categoryRequested(category);
}



/* ================= CONNECTIVITY ================= */

bool SettingsController::bluetoothEnabled() const {
    return m_settings.value("connectivity/bluetooth", false).toBool();
}

void SettingsController::setBluetoothEnabled(bool enabled) {
    m_settings.setValue("connectivity/bluetooth", enabled);
    emit bluetoothChanged(enabled);
}

/* ================= DISPLAY ================= */

int SettingsController::brightness() const {
    return m_settings.value("display/brightness", 70).toInt();
}

void SettingsController::setBrightness(int value) {
    m_settings.setValue("display/brightness", value);
    emit brightnessChanged(value);
}

/* ================= AUDIO ================= */

int SettingsController::volume() const {
    return m_settings.value("audio/volume", 50).toInt();
}

void SettingsController::setVolume(int value) {
    m_settings.setValue("audio/volume", value);
    emit volumeChanged(value);
}

/* ================= SAFETY ================= */

bool SettingsController::collisionWarningEnabled() const {
    return m_settings.value("safety/collisionWarning", true).toBool();
}

void SettingsController::setCollisionWarningEnabled(bool enabled) {
    m_settings.setValue("safety/collisionWarning", enabled);
    emit collisionWarningChanged(enabled);
}
