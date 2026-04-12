#include "appsettings.h"

AppSettings::AppSettings(QObject *parent)
    : QObject(parent),
      m_settings("CarOEM", "AppSettings")
{
}

bool AppSettings::cruiseControl() const
{
    return m_settings.value("vehicle/cruiseControl", false).toBool();
}

void AppSettings::setCruiseControl(bool enabled)
{
    if (enabled == cruiseControl())
        return;

    m_settings.setValue("vehicle/cruiseControl", enabled);
    emit cruiseControlChanged(enabled);
}
