#ifndef NAVIGATIONMANAGER_H
#define NAVIGATIONMANAGER_H

#include <QObject>
#include <QVariantList>
#include <QNetworkAccessManager>
#include <QGeoCoordinate>

class NavigationManager : public QObject
{
    Q_OBJECT

    // 🔥 Expose route to QML
    Q_PROPERTY(QVariantList routePath READ routePath NOTIFY routeUpdated)

public:
    explicit NavigationManager(QObject *parent = nullptr);

    // ================= GETTERS =================
    QVariantList routePath() const;

    // ================= FUNCTIONS =================
    Q_INVOKABLE void getCoordinates(QString place, bool isSource);
    Q_INVOKABLE void requestRoute(double lat1, double lon1,
                                  double lat2, double lon2);

signals:
    // 🔥 Trigger UI update
    void routeUpdated();

    // 🔥 Coordinates ready signals
    void sourceReady(double lat, double lon);
    void destinationReady(double lat, double lon);

private:
    // ================= NETWORK =================
    QNetworkAccessManager m_network;

    // ================= DATA =================
    QVariantList m_routePath;

    // 🔥 Store source & destination (for auto-routing)
    QGeoCoordinate m_source;
    QGeoCoordinate m_destination;
};

#endif // NAVIGATIONMANAGER_H
