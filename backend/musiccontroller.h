#ifndef MUSICCONTROLLER_H
#define MUSICCONTROLLER_H

#include <QObject>
#include <QString>

class MusicController : public QObject
{
    Q_OBJECT

    Q_PROPERTY(QString trackTitle READ trackTitle NOTIFY trackTitleChanged)
    Q_PROPERTY(QString artist READ artist NOTIFY artistChanged)


public:
    explicit MusicController(QObject *parent = nullptr);

    QString trackTitle() const;
    QString artist() const;


public slots:
    void playPause();
    void next();
    void previous();
       void forceRefresh();

signals:
    void trackTitleChanged();
    void artistChanged();


private:
    void updateMetadata();

    QString m_trackTitle;
    QString m_artist;

};

#endif
