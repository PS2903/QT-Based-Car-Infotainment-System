#ifndef VEHICLESETTINGS_H
#define VEHICLESETTINGS_H

#include <QObject>
#include <QSettings>

class VehicleSettings : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString units READ units WRITE setUnits NOTIFY unitsChanged)

public:
    explicit VehicleSettings(QObject *parent = nullptr);

    QString units() const;

public slots:
    Q_INVOKABLE void setUnits(const QString &unit);

signals:
    void unitsChanged();

private:
    QSettings m_settings;
};

#endif
