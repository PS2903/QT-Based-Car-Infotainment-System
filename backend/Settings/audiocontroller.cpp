#include "audiocontroller.h"
#include <QProcess>
#include <QDebug>

AudioController::AudioController(QObject *parent)
    : QObject(parent)
{
}

int AudioController::mediaVolume() const
{
    return m_mediaVolume;
}

int AudioController::navVolume() const
{
    return m_navVolume;
}

void AudioController::setMediaVolume(int volume)
{
    volume = qBound(0, volume, 100);
    if (m_mediaVolume == volume)
        return;

    m_mediaVolume = volume;

    // Non-blocking system volume change
    QProcess::startDetached(
        "pactl",
        {"set-sink-volume", "@DEFAULT_SINK@", QString("%1%").arg(volume)}
    );

    emit mediaVolumeChanged();
    qDebug() << "[Audio] Media volume set to" << volume;
}

void AudioController::setNavVolume(int volume)
{
    volume = qBound(0, volume, 100);
    if (m_navVolume == volume)
        return;

    m_navVolume = volume;

    // (Future use: navigation TTS / Android Auto guidance)
    emit navVolumeChanged();
    qDebug() << "[Audio] Navigation volume set to" << volume;
}
