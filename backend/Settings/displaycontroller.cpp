#include "displaycontroller.h"
#include <QProcess>
#include <QDebug>

DisplayController::DisplayController(QObject *parent)
    : QObject(parent)
{
}

int DisplayController::brightness() const
{
    return m_brightness;
}

bool DisplayController::darkMode() const
{
    return m_darkMode;
}

void DisplayController::setBrightness(int value)
{
    value = qBound(5, value, 100); // prevent black screen
    if (m_brightness == value)
        return;

    m_brightness = value;

    // NON-BLOCKING system call
    QProcess::startDetached(
        "brightnessctl",
        {"set", QString("%1%").arg(value)}
    );

    emit brightnessChanged();
    qDebug() << "[Display] Brightness set to" << value;
}

void DisplayController::setDarkMode(bool enabled)
{
    if (m_darkMode == enabled)
        return;

    m_darkMode = enabled;
    emit darkModeChanged();

    qDebug() << "[Display] Dark mode:" << enabled;
}
