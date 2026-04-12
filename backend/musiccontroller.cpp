#include "musiccontroller.h"
#include <QProcess>
#include <QTimer>

static QString runPlayerctl(const QStringList &args)
{
    QProcess process;
    process.start("playerctl", args);
    process.waitForFinished(500);
    return QString::fromUtf8(process.readAllStandardOutput()).trimmed();
}

MusicController::MusicController(QObject *parent)
    : QObject(parent)
{
    auto timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &MusicController::updateMetadata);
    timer->start(1000); // refresh every second
}
void MusicController::forceRefresh()
{
    updateMetadata();
}

void MusicController::updateMetadata()
{

    // Mock data (later this will come from Android MediaSession)
        m_trackTitle = "Blinding Lights";
        m_artist = "The Weeknd";

        // Album art can be:
        // - file:///absolute/path
        // - qrc:/images/album.png
        // - content:// (Android later)

       // m_albumArt = "qrc:/assets/album_placeholder.png";

        emit trackTitleChanged();
        emit artistChanged();
        //emit albumArtChanged();
    QString rawTitle = runPlayerctl({ "metadata", "xesam:title" });
    QString rawArtist = runPlayerctl({ "metadata", "xesam:artist" });



    QString cleanTitle = rawTitle;
    QString artists = rawArtist;

    // 🔥 YouTube-style parsing
    if (rawTitle.contains("|")) {
        QStringList parts = rawTitle.split("|", Qt::SkipEmptyParts);

        // ✅ First TWO parts = track title
        if (parts.size() >= 2) {
            cleanTitle = parts[0].trimmed() + " | " + parts[1].trimmed();
            parts.removeFirst();
            parts.removeFirst();
        } else {
            cleanTitle = parts.takeFirst().trimmed();
        }

        // ✅ Remaining parts = artists
        artists = parts.join(", ").trimmed();
    }


    if (m_trackTitle != cleanTitle) {
        m_trackTitle = cleanTitle;
        emit trackTitleChanged();
    }

    if (m_artist != artists) {
        m_artist = artists;
        emit artistChanged();
    }
}



QString MusicController::trackTitle() const
{
    return m_trackTitle.isEmpty() ? "No Track Playing" : m_trackTitle;
}

QString MusicController::artist() const
{
    return m_artist.isEmpty() ? "Unknown Artist" : m_artist;
}
/*QString MusicController::albumArt() const
{
    return m_albumArt;
}*/


void MusicController::playPause()
{
    QProcess *proc = new QProcess(this);
    proc->start("playerctl", { "--player=spotify,chromium", "play-pause" });

    connect(
        proc,
        QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
        proc,
        &QObject::deleteLater
    );

}


void MusicController::next()
{
    QProcess *proc = new QProcess(this);
    proc->start("playerctl", { "--player=spotify,chromium", "next" });

    connect(
        proc,
        QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
        proc,
        &QObject::deleteLater
    );

    // Instant UI refresh
    QTimer::singleShot(1, this, &MusicController::forceRefresh);
}


void MusicController::previous()
{
    QProcess *proc = new QProcess(this);
    proc->start("playerctl", { "--player=spotify,chromium", "previous" });

    connect(
        proc,
        QOverload<int, QProcess::ExitStatus>::of(&QProcess::finished),
        proc,
        &QObject::deleteLater
    );


    QTimer::singleShot(1, this, &MusicController::forceRefresh);
}



