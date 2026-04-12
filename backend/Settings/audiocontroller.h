#pragma once
#include <QObject>

class AudioController : public QObject
{
    Q_OBJECT
    Q_PROPERTY(int mediaVolume READ mediaVolume WRITE setMediaVolume NOTIFY mediaVolumeChanged)
    Q_PROPERTY(int navVolume READ navVolume WRITE setNavVolume NOTIFY navVolumeChanged)

public:
    explicit AudioController(QObject *parent = nullptr);

    int mediaVolume() const;
    int navVolume() const;

public slots:
    void setMediaVolume(int volume);
    void setNavVolume(int volume);

signals:
    void mediaVolumeChanged();
    void navVolumeChanged();

private:
    int m_mediaVolume = 50;   // %
    int m_navVolume = 70;     // %
};
