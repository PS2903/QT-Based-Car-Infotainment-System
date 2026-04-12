#include "vehiclesettings.h"

VehicleSettings::VehicleSettings(QObject *parent)
    : QObject(parent),
      m_settings("CarOEM", "VehicleSettings")
{
}

QString VehicleSettings::units() const
{
    return m_settings.value("units", "km/h").toString();
}

void VehicleSettings::setUnits(const QString &unit)
{
    if (unit == units())
        return;

    m_settings.setValue("units", unit);
    emit unitsChanged();
}
