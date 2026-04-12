#include "vehicledata.h"
#include "Settings/vehiclesettings.h"

#include <QTimer>
#include <QDebug>
#include <QProcess>
#include <QFile>
#include <QDateTime>
#include <QRandomGenerator>


VehicleData::VehicleData(VehicleSettings *settings, QObject *parent)
    : QObject(parent),
      m_vehicleSettings(settings)
{

    // ---- TPMS Simulation Timer ----
    QTimer *tpmsTimer = new QTimer(this);

    connect(tpmsTimer, &QTimer::timeout, this, [=]() {

        m_tyreFL = 30 + QRandomGenerator::global()->bounded(5);
        m_tyreFR = 30 + QRandomGenerator::global()->bounded(5);
        m_tyreRL = 30 + QRandomGenerator::global()->bounded(5);
        m_tyreRR = 30 + QRandomGenerator::global()->bounded(5);
        m_tyreSpare = 32 + QRandomGenerator::global()->bounded(3);

        emit tyrePressureChanged();   // emit ONCE

    });

    tpmsTimer->start(2000);   // updates every 2 seconds

    qDebug() << "[VehicleData] Constructor called";

    auto *timer = new QTimer(this);

    QTimer::singleShot(500, this, [timer]() {
        timer->start(120);
        qDebug() << "[VehicleData] Timer started";
    });

    connect(timer, &QTimer::timeout, this, [this]() {

        int nextSpeed = m_speed;

        if (m_increasing) {
            nextSpeed += 5;
            if (nextSpeed >= 240)
                m_increasing = false;
        } else {
            nextSpeed -= 5;
            if (nextSpeed <= 0)
                m_increasing = true;
        }

        // Update speed
        setSpeed(nextSpeed);

        /* ======================
           RPM LOGIC (ADD THIS)
           ====================== */

        int nextRpm = 800 + (m_speed * 35);   // simple realistic curve

        if (nextRpm > 8000)
            nextRpm = 8000;

        if (m_rpm != nextRpm) {
            m_rpm = nextRpm;
            emit rpmChanged();
        }
    });
    // ======================
    // MEDIA (ALBUM ART) TIMER
    // ======================

    auto *mediaTimer = new QTimer(this);
    connect(mediaTimer, &QTimer::timeout, this, &VehicleData::updateMedia);
    mediaTimer->start(1000); // every 1 second


}


int VehicleData::speed() const
{
    return m_speed;
}
int VehicleData::rpm() const
{
    return m_rpm;
}

QString VehicleData::albumArt() const
{
    return m_albumArt;
}



double VehicleData::displaySpeed() const
{
    if (!m_vehicleSettings)
        return m_speed;

    if (m_vehicleSettings->units() == "mph")
        return m_speed * 0.621371;

    return m_speed;
}

void VehicleData::setSpeed(int speed)
{
    if (m_speed == speed)
        return;

    m_speed = speed;

    qDebug() << "[VehicleData] Speed updated:" << m_speed;

    emit speedChanged();
    emit displaySpeedChanged();   // 🔥 CRITICAL
}

void VehicleData::updateMedia()
{
    // 1️⃣ Get album art URL from Spotify
    QProcess process;
    process.start("playerctl", {"-p", "spotify", "metadata", "mpris:artUrl"});
    process.waitForFinished();

    QString artUrl = process.readAllStandardOutput().trimmed();

    if (artUrl.isEmpty()) {
        qDebug() << "No album art URL received";
        return;
    }

    qDebug() << "Spotify Art URL:" << artUrl;

    // 2️⃣ Save location
    QString dstPath = "/tmp/dashboard_album.jpg";

    // 3️⃣ Download image using curl
    QProcess curl;
    curl.start("curl", {"-L", artUrl, "-o", dstPath});
    curl.waitForFinished();

    // 4️⃣ Force reload with timestamp (VERY IMPORTANT)
    QString newArt = "file://" + dstPath + "?t=" +
                     QString::number(QDateTime::currentMSecsSinceEpoch());

    if (newArt != m_albumArt) {
        m_albumArt = newArt;
        emit mediaChanged();
        qDebug() << "Album art updated to:" << m_albumArt;
    }
}

void VehicleData::setTyreFL(int value) {
    m_tyreFL = value;
}


void VehicleData::setTyreFR(int value) {
    m_tyreFL = value;
}


void VehicleData::setTyreRL(int value) {
    m_tyreFL = value;
}


void VehicleData::setTyreRR(int value) {
    m_tyreFL = value;
}

void VehicleData::setTyreSpare(int value) {
    if (m_tyreSpare != value) {
        m_tyreSpare = value;
        emit tyrePressureChanged();
    }
}




