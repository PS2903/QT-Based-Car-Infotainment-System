#pragma once
#include <QObject>

class DashboardController : public QObject {
    Q_OBJECT
public:
    explicit DashboardController(QObject *parent = nullptr);

public slots:
    void launchAndroidAuto();
};
