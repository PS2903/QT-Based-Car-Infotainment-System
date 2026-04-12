#include "drivingstatemanager.h"

DrivingStateManager::DrivingStateManager(QObject *parent)
    : QObject(parent)
{
}

bool DrivingStateManager::driving() const
{
    return m_driving;
}

void DrivingStateManager::setDriving(bool driving)
{
    if (m_driving == driving)
        return;

    m_driving = driving;
    emit drivingChanged();
}
