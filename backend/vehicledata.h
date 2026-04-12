#pragma once
#include <QObject>

class VehicleSettings;   // forward declaration

class VehicleData : public QObject
{
    Q_OBJECT

    Q_PROPERTY(int speed READ speed NOTIFY speedChanged)
    Q_PROPERTY(int rpm READ rpm NOTIFY rpmChanged)

    Q_PROPERTY(double displaySpeed READ displaySpeed NOTIFY displaySpeedChanged)

    //Q_PROPERTY(QString albumArt READ albumArt NOTIFY mediaChanged)
    Q_PROPERTY(QString albumArt READ albumArt NOTIFY albumArtChanged)

    Q_PROPERTY(int tyreFL READ tyreFL WRITE setTyreFL NOTIFY tyrePressureChanged)
    Q_PROPERTY(int tyreFR READ tyreFR WRITE setTyreFR NOTIFY tyrePressureChanged)
    Q_PROPERTY(int tyreRL READ tyreRL WRITE setTyreRL NOTIFY tyrePressureChanged)
    Q_PROPERTY(int tyreRR READ tyreRR WRITE setTyreRR NOTIFY tyrePressureChanged)
    Q_PROPERTY(int tyreSpare READ tyreSpare WRITE setTyreSpare NOTIFY tyrePressureChanged)




public:
    explicit VehicleData(VehicleSettings *settings, QObject *parent = nullptr);

    int speed() const;
    int rpm() const;

    int tyreFL() const { return m_tyreFL; }
    int tyreFR() const { return m_tyreFR; }
    int tyreRL() const { return m_tyreRL; }
    int tyreRR() const { return m_tyreRR; }
    int tyreSpare() const { return m_tyreSpare; }

    void setTyreFL(int value);
    void setTyreFR(int value);
    void setTyreRL(int value);
    void setTyreRR(int value);
    void setTyreSpare(int value);


    QString albumArt() const;


    double displaySpeed() const;
    void updateMedia();

signals:
    void speedChanged();
    void displaySpeedChanged();
    void rpmChanged();
    void mediaChanged();

    void tyrePressureChanged();




    //void mediaChanged();
    void albumArtChanged();



private:
    void setSpeed(int speed);

    int m_speed = 0;
    int m_rpm = 800;   // idle RPM

    int m_tyreFL = 33;
    int m_tyreFR = 32;
    int m_tyreRL = 33;
    int m_tyreRR = 30;
    int m_tyreSpare = 34;


    bool m_increasing = true;

    VehicleSettings *m_vehicleSettings = nullptr;
    QString m_albumArt;

};
