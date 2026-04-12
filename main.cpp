#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QQuickWindow>
#include <QCoreApplication>

#include "backend/vehicledata.h"
#include "backend/musiccontroller.h"
#include "backend/Settings/settingscontroller.h"
#include "backend/Core/drivingstatemanager.h"
#include "backend/Settings/vehiclesettings.h"
#include "backend/appsettings.h"
#include "backend/Settings/connectivitycontroller.h"
#include "backend/dashboardcontroller.h"
#include "backend/Settings/wificontroller.h"
#include "backend/Settings/audiocontroller.h"
#include "backend/Settings/displaycontroller.h"
#include "backend/navigationmanager.h"
//#include "backend/Settings/safetycontroller.h"

int main(int argc, char *argv[])
{
    QCoreApplication::addLibraryPath("/usr/lib/x86_64-linux-gnu/qt5/plugins");

    QGuiApplication app(argc, argv);
    QQmlApplicationEngine engine;

    // ================= VEHICLE SETTINGS =================
    VehicleSettings vehicleSettings;
    engine.rootContext()->setContextProperty(
        "VehicleController",
        &vehicleSettings
    );
    DashboardController dashboardController;
    engine.rootContext()->setContextProperty(
        "DashboardController",
        &dashboardController
    );

    WifiController wifi;
    engine.rootContext()->setContextProperty("WifiController", &wifi);

    AudioController audio;
    engine.rootContext()->setContextProperty("Audio", &audio);

    DisplayController display;
    engine.rootContext()->setContextProperty("Display", &display);

    NavigationManager navigation;

    engine.rootContext()->setContextProperty(
        "Navigation",
        &navigation
    );
    /*SafetyController safety;
    engine.rootContext()->setContextProperty("Safety", &safety);*/






    // ================= VEHICLE DATA =================
    VehicleData vehicle(&vehicleSettings);
    engine.rootContext()->setContextProperty(
        "Vehicle",
        &vehicle
    );

    engine.rootContext()->setContextProperty("vehicleData", &vehicle);



    // IMPORTANT: update speed when units change
    QObject::connect(
        &vehicleSettings,
        &VehicleSettings::unitsChanged,
        &vehicle,
        &VehicleData::displaySpeedChanged
    );

    /*QObject::connect(
        &vehicle,
        &VehicleData::speedChanged,
        &safety,
        &SafetyController::onSpeedChanged
    );*/



    // ================= MUSIC =================
    MusicController music;
    engine.rootContext()->setContextProperty("Music", &music);

    // ================= SETTINGS BACKEND =================
    SettingsController settingsController;
    engine.rootContext()->setContextProperty(
        "SettingsBackend",
        &settingsController
    );

    // ================= DRIVING STATE =================
    DrivingStateManager drivingState;
    engine.rootContext()->setContextProperty(
        "DrivingState",
        &drivingState
    );

    // ================= APP SETTINGS =================
    AppSettings appSettings;
    engine.rootContext()->setContextProperty(
        "AppSettings",
        &appSettings
    );

    ConnectivityController connectivity;
    engine.rootContext()->setContextProperty("Connectivity", &connectivity);



   /* QGuiApplication app(argc, argv);

    qputenv("QT_LOCATION_MAPBOX_ACCESS_TOKEN", QByteArray());
    qputenv("QT_LOCATION_HERE_APP_ID", QByteArray());
    qputenv("QT_LOCATION_HERE_TOKEN", QByteArray());
    qputenv("QT_LOCATION_PLUGIN_OVERRIDE", QByteArray("osm"));*/








    // ================= LOAD QML =================
    engine.load(QUrl::fromLocalFile(
        QCoreApplication::applicationDirPath() + "/../qml/main.qml"
    ));


    if (engine.rootObjects().isEmpty())
        return -1;

    return app.exec();
}
