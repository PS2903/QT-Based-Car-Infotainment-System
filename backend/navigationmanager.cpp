#include "navigationmanager.h"

#include <QNetworkReply>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QGeoCoordinate>
#include <QDebug>
#include <QTimer>

// 🔥 PUT YOUR MAPBOX TOKEN HERE
static const QString MAPBOX_TOKEN = "YOUR_MAPBOX_ACCESS_TOKEN";

// ================= CONSTRUCTOR =================
NavigationManager::NavigationManager(QObject *parent)
    : QObject(parent)
{
}

// ================= GET ROUTE PATH =================
QVariantList NavigationManager::routePath() const
{
    return m_routePath;
}

// ================= ROUTE FUNCTION =================
void NavigationManager::requestRoute(double lat1, double lon1,
                                     double lat2, double lon2)
{
    qDebug() << "Mapbox Routing from:" << lat1 << lon1 << "to" << lat2 << lon2;

    QString url = QString(
        "https://api.mapbox.com/directions/v5/mapbox/driving/%1,%2;%3,%4"
        "?geometries=geojson&access_token=%5"
    ).arg(lon1).arg(lat1).arg(lon2).arg(lat2).arg(MAPBOX_TOKEN);

    QNetworkRequest request{QUrl(url)};
    QNetworkReply *reply = m_network.get(request);

    QTimer::singleShot(10000, reply, [reply]() {
        if (reply->isRunning()) reply->abort();
    });

    connect(reply, &QNetworkReply::finished, this, [=]() {

        if (reply->error() != QNetworkReply::NoError) {
            qDebug() << "Mapbox Route Error:" << reply->errorString();
            reply->deleteLater();
            return;
        }

        QByteArray response = reply->readAll();
        qDebug().noquote() << "Mapbox Route JSON:" << response;

        QJsonDocument doc = QJsonDocument::fromJson(response);
        QJsonObject obj = doc.object();

        QJsonArray routes = obj["routes"].toArray();
        if (routes.isEmpty()) {
            qDebug() << "No routes found!";
            reply->deleteLater();
            return;
        }

        QJsonArray coordinates =
            routes[0].toObject()["geometry"].toObject()["coordinates"].toArray();

        m_routePath.clear();

        for (const auto &coord : coordinates) {
            QJsonArray point = coord.toArray();

            double lon = point[0].toDouble();
            double lat = point[1].toDouble();

            m_routePath.append(QVariant::fromValue(QGeoCoordinate(lat, lon)));
        }

        emit routeUpdated();
        reply->deleteLater();
    });
}

// ================= GEOCODING =================
void NavigationManager::getCoordinates(QString place, bool isSource)
{
    QString encodedPlace = QUrl::toPercentEncoding(place);

    QString url = QString(
        "https://api.mapbox.com/geocoding/v5/mapbox.places/%1.json?access_token=%2"
    ).arg(encodedPlace).arg(MAPBOX_TOKEN);

    QNetworkRequest request{QUrl(url)};
    QNetworkReply *reply = m_network.get(request);

    QTimer::singleShot(8000, reply, [reply]() {
        if (reply->isRunning()) reply->abort();
    });

    connect(reply, &QNetworkReply::finished, this, [=]() {

        if (reply->error() != QNetworkReply::NoError) {
            qDebug() << "Mapbox Geocode Error:" << reply->errorString();
            reply->deleteLater();
            return;
        }

        QByteArray response = reply->readAll();
        qDebug().noquote() << "Mapbox Geocode JSON:" << response;

        QJsonDocument doc = QJsonDocument::fromJson(response);
        QJsonObject obj = doc.object();

        QJsonArray features = obj["features"].toArray();
        if (features.isEmpty()) {
            qDebug() << "No location found!";
            reply->deleteLater();
            return;
        }

        QJsonArray center = features[0].toObject()["center"].toArray();

        double lon = center[0].toDouble();
        double lat = center[1].toDouble();

        if (isSource)
            emit sourceReady(lat, lon);
        else
            emit destinationReady(lat, lon);

        reply->deleteLater();
    });
}
