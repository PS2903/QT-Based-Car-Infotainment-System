import QtQuick 2.15
import "../theme"
import "../components"
import QtLocation 5.15
import QtPositioning 5.15
import QtGraphicalEffects 1.15
import QtQuick.Controls 2.15

Item {

    id: dashboardRoot

    property int routeIndex: 0
    property bool navigating: false
    property var startCoord
    property var endCoord

    function getAngle(p1, p2) {
        return Math.atan2(p2.latitude - p1.latitude,
                          p2.longitude - p1.longitude) * 180 / Math.PI

    }
    Connections {
        target: SettingsBackend

        function onSettingsOpened() {
            dashboardRoot.settingsVisible = true
        }
    }


    Timer {
            interval: 300
            running: navigating
            repeat: true

            onTriggered: {
                if (Navigation.routePath.length === 0) return

                if (routeIndex < Navigation.routePath.length - 1) {

                    var current = Navigation.routePath[routeIndex]
                    var next = Navigation.routePath[routeIndex + 1]

                    startCoord = current

                    // rotate car
                    if (next) {
                        carMarker.rotation = getAngle(current, next)
                    }

                    // follow mode
                    if (mapView.followMode) {
                        mapView.center = current
                    }

                    routeIndex++
                }
            }
        }

    Connections {
        target: Navigation

        function onSourceReady(lat, lon) {
            startCoord = QtPositioning.coordinate(lat, lon)
            Navigation.getCoordinates(destInput.text, false)
        }

        function onDestinationReady(lat, lon) {
            endCoord = QtPositioning.coordinate(lat, lon)

            Navigation.requestRoute(
                startCoord.latitude, startCoord.longitude,
                endCoord.latitude, endCoord.longitude
            )
        }

        function onRouteUpdated() {
            if (Navigation.routePath.length > 0) {
                routeIndex = 0
                mapView.center = Navigation.routePath[0]
                mapView.zoomLevel = 14
            }
        }
    }

    anchors.fill: parent
    property bool settingsVisible: false

    // ===== BACKGROUND =====
    Rectangle {
        anchors.fill: parent
        gradient: Gradient {
            GradientStop { position: 0.0; color: "#2D0B4F" }
            GradientStop { position: 0.5; color: "#1B0835" }
            GradientStop { position: 1.0; color: "#12072A" }
        }
    }

    // ===== LEFT PANEL =====
    Rectangle {
        id: leftPanel
        width: parent.width * 0.25
        height: parent.height
        anchors.left: parent.left
        color: Colors.panel

        TopBar {
            anchors.top: parent.top
            anchors.left: parent.left
            anchors.right: parent.right
        }

        MusicControls {
            anchors.top: parent.top
            anchors.topMargin: 400
            anchors.horizontalCenter: parent.horizontalCenter
        }

        MainMenuButton {
            anchors.bottom: parent.bottom
            anchors.left: parent.left
            anchors.leftMargin: 20
            anchors.bottomMargin: 20
        }
    }

    // ===== CENTER PANEL =====
    Rectangle {
        id: centerPanel
        width: parent.width * 0.40
        height: parent.height
        anchors.left: leftPanel.right
        color: Colors.panel

        Speedometer {
            anchors.centerIn: parent
            width: parent.width * 0.62
            height: width
        }
    }

    PositionSource {
        id: positionSource
        active: true
        updateInterval: 2000

        onPositionChanged: {
            var coord = position.coordinate
            console.log("📍 Live:", coord.latitude, coord.longitude)

            startCoord = coord
            mapView.center = coord
        }

        Component.onCompleted: {
            if (!active) {
                console.log("⚠️ GPS fallback")

                startCoord = QtPositioning.coordinate(20.2961, 85.8245)
                mapView.center = startCoord
            }
        }
    }

    Column {
                anchors.bottom: parent.bottom
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottomMargin: 40
                anchors.horizontalCenterOffset: -60
                spacing: 10

                Text {
                    text: "Tyre Pressure"
                    font.pixelSize: 18
                    color: "#b9a9ff"
                    anchors.horizontalCenter: parent.horizontalCenter

                }

                Rectangle {
                    width: 140
                    height: 180
                    radius: 18
                    color: "#1a0f2e"
                    border.color: "#1a0f2e"
                    border.width: 1

                    /*// soft glow effect
                    layer.enabled: true
layer.effect: DropShadow {
                    color: "#7c5cff"
                    radius: 20
                    samples: 16
                    horizontalOffset: 0
                    verticalOffset: 0
                }*/

                // FRONT LEFT
                Text {
                    text: vehicleData.tyreFL
                    font.pixelSize: 13
                    color: vehicleData.tyreFL < 28 ? "red" : "white"
                    anchors.left: parent.left
                    anchors.top: parent.top
                    anchors.margins: 25
                }

                // FRONT RIGHT
                Text {
                    text: vehicleData.tyreFR
                    font.pixelSize: 13
                    color: vehicleData.tyreFR < 28 ? "red" : "white"
                    anchors.right: parent.right
                    anchors.top: parent.top
                                        anchors.margins: 25
                                    }

                                    // REAR LEFT
                                    Text {
                                        text: vehicleData.tyreRL
                                        font.pixelSize: 13
                                        color: vehicleData.tyreRL < 28 ? "red" : "white"
                                        anchors.left: parent.left
                                        anchors.bottom: parent.bottom
                                        anchors.margins: 25
                                    }

                                    // REAR RIGHT
                                    Text {
                                        text: vehicleData.tyreRR
                                        font.pixelSize: 13
                                        color: vehicleData.tyreRR < 28 ? "red" : "white"
                                        anchors.right: parent.right
                                        anchors.bottom: parent.bottom
                                        anchors.margins: 25
                                    }
                                    // CAR IMAGE
                                                    Image {
                                                        source: "../assets/car.png"
                                                        anchors.centerIn: parent
                                                        width: 130
                                                        height: 220
                                                        fillMode: Image.PreserveAspectFit
                                                    }
                                                }

                                                Text {
                                                    text: "Spare: " + vehicleData.tyreSpare + " psi"
                                                    font.pixelSize: 13
                                                    color: vehicleData.tyreSpare < 28 ? "red" : "#cccccc"
                                                    anchors.horizontalCenter: parent.horizontalCenter
                                                }
                                            }


    // ===== RIGHT PANEL (MAP) =====
    Rectangle {
        id: rightPanel
        width: parent.width * 0.35
        height: parent.height
        anchors.right: parent.right
        color: Colors.panel

        // ===== MAP =====
        Rectangle {
            width: parent.width
            height: parent.height * 0.7

            Plugin {
                id: mapPlugin
                name: "mapboxgl"

                PluginParameter {
                    name: "mapboxgl.access_token"
                    value: "YOUR_MAPBOX_ACCESS_TOKEN"
                }

                PluginParameter {
                        name: "mapboxgl.mapping.additional_style_urls"
                        value: "mapbox://styles/mapbox/navigation-day-v1"
                    }
            }

            Map {
                id: mapView
                anchors.fill: parent
                plugin: mapPlugin
                gesture.enabled: true


                property bool followMode: true

                zoomLevel: 13
                center: QtPositioning.coordinate(20.2961, 85.8245)

                // ===== ROUTE LINE =====
                MapPolyline {
                    id: routeLine
                    line.width: 6
                    line.color: "red"
                    path: []
                    z: 100
                }

                // ===== UPDATE ROUTE =====
                Connections {
                    target: Navigation

                    function onRouteUpdated() {
                        var newPath = []

                        for (var i = 0; i < Navigation.routePath.length; i++) {
                            newPath.push(Navigation.routePath[i])
                        }

                        routeLine.path = newPath

                        if (newPath.length > 0) {
                            mapView.center = newPath[0]
                            mapView.zoomLevel = 13
                        }
                    }
                }

                // ===== SOURCE MARKER =====
                MapQuickItem {
                    id: carMarker   // 🔥 REQUIRED
                        coordinate: startCoord
                        anchorPoint.x: 20
                        anchorPoint.y: 20

                        sourceItem: Rectangle {
                            width: 20
                            height: 20
                            radius: 10
                            color: "blue"
                            border.color: "white"
                            border.width: 2
                    }
                }

                // ===== DESTINATION MARKER =====
                MapQuickItem {
                    coordinate: endCoord
                    anchorPoint.x: 6
                    anchorPoint.y: 6

                    sourceItem: Rectangle {
                        width: 12
                        height: 12
                        radius: 6
                        color: "blue"
                    }
                }
            }
        }

        // ===== SEARCH PANEL =====
        Rectangle {
            width: parent.width
            height: parent.height * 0.3
            anchors.bottom: parent.bottom
            color: "#1a0f2e"

            Column {
                anchors.centerIn: parent
                width: parent.width * 0.9
                spacing: 10

//                TextField {
//                    id: sourceInput
//                    placeholderText: "Enter Current Location"
//                }

                TextField {
                    id: destInput
                    placeholderText: "Enter Destination"
                }

                Button {
                    text: "Navigate"

                    onClicked: {
                        if (!startCoord) {
                            console.log("⚠️ Waiting for GPS")
                            return
                        }

                        Navigation.getCoordinates(destInput.text, false)
                    }
                }
            }
        }
    }

    // ===== SETTINGS LOADER =====
    Loader {
            id: settingsLoader

            width: parent.width * 0.25
            height: parent.height * 0.45

            anchors.left: parent.left
            anchors.top: parent.top
            source: "Settings/Settings.qml"
            visible: dashboardRoot.settingsVisible
            enabled: dashboardRoot.settingsVisible

            x: dashboardRoot.settingsVisible ? 0 : -width
            z: 100

            onLoaded: console.log("✅ Settings loaded:", source)

            Behavior on x {
                NumberAnimation {
                    duration: 250
                    easing.type: Easing.OutCubic
                }
            }
        }
}


