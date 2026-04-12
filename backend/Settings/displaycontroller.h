#pragma once
#include <QObject>

class DisplayController : public QObject
{
    Q_OBJECT
    Q_PROPERTY(int brightness READ brightness WRITE setBrightness NOTIFY brightnessChanged)
    Q_PROPERTY(bool darkMode READ darkMode WRITE setDarkMode NOTIFY darkModeChanged)

public:
    explicit DisplayController(QObject *parent = nullptr);

    int brightness() const;
    bool darkMode() const;

public slots:
    void setBrightness(int value);
    void setDarkMode(bool enabled);

signals:
    void brightnessChanged();
    void darkModeChanged();

private:
    int m_brightness = 50;
    bool m_darkMode = true;
};
