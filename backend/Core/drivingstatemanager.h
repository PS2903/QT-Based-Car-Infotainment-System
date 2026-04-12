#pragma once

#include <QObject>

class DrivingStateManager : public QObject
{
    Q_OBJECT   // 🔴 REQUIRED

    Q_PROPERTY(bool driving READ driving WRITE setDriving NOTIFY drivingChanged)

public:
    explicit DrivingStateManager(QObject *parent = nullptr);

    bool driving() const;
    void setDriving(bool driving);

signals:
    void drivingChanged();

private:
    bool m_driving = false;
};
