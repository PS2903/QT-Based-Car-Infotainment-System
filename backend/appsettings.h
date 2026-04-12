#ifndef APPSETTINGS_H
#define APPSETTINGS_H

#include <QObject>
#include <QSettings>

class AppSettings : public QObject
{
    Q_OBJECT
    Q_PROPERTY(bool cruiseControl READ cruiseControl WRITE setCruiseControl NOTIFY cruiseControlChanged)

public:
    explicit AppSettings(QObject *parent = nullptr);

    bool cruiseControl() const;

public slots:
    void setCruiseControl(bool enabled);

signals:
    void cruiseControlChanged(bool enabled);

private:
    QSettings m_settings;
};

#endif
