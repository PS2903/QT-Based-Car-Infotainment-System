#include "dashboardcontroller.h"
#include <QProcess>
#include <QCoreApplication>
#include <QDebug>

// ✅ ADD THIS BLOCK
DashboardController::DashboardController(QObject *parent)
    : QObject(parent)
{
}

// Existing function
void DashboardController::launchAndroidAuto()
{
    QString program = QCoreApplication::applicationDirPath()
                      + "/../external/openauto/bin/autoapp";

    qDebug() << "Launching Android Auto from:" << program;

    QProcess::startDetached(program, QStringList());
}
