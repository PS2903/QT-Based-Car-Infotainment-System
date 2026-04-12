import QtQuick 2.15
import "../theme"

Item {
    signal connectivityRequested()
    signal systemInfoRequested()


    width: parent.width
    height: 100

    Row {
        spacing: 16
        padding: 20

        anchors {
            left: parent.left
            verticalCenter: parent.verticalCenter
        }
    }

        // Settings icon (placeholder)
        Rectangle {
            id:settingsButton
            width: 80
            height: 80
            radius: width/2
            color: Colors.purple

            Text {
                anchors.centerIn: parent
                text: "⚙"
                color: Colors.text
                font.pixelSize: 50
            }
            MouseArea {
                anchors.fill: parent
                onClicked: {
                    dashboardRoot.settingsVisible = !dashboardRoot.settingsVisible

                    // 🔥 ADD THIS LINE
                    if (dashboardRoot.settingsVisible) {
                        SettingsBackend.openCategory("SettingsHome")
                    }
                }
            }




        }

        //settings features

                /*Rectangle {
                    id: settingsPanel
                    width: 200
                    height: 160
                    radius: 18

                    visible: settingsOpen
                    opacity: settingsOpen ? 1 : 0
                    scale: settingsOpen ? 1 : 0.96
                    z: 50

                    // ⭐ Anchor relative to settings button
                    anchors.left: settingsButton.right
                    anchors.leftMargin: 12
                    anchors.verticalCenter: settingsButton.verticalCenter

                    Behavior on opacity {
                        NumberAnimation { duration: 150 }
                    }

                    Behavior on scale {
                        NumberAnimation { duration: 150 }
                    }

                    // Background
                    Rectangle {
                        anchors.fill: parent
                        radius: 18
                        gradient: Gradient {
                            GradientStop { position: 0; color: "#3A155F" }
                            GradientStop { position: 1; color: "#120A2A" }
                        }
                        opacity: 0.95
                    }

                    Column {
                        anchors.fill: parent
                        anchors.margins: 16
                        spacing: 12

                        Text {
                            text: "Settings"
                            font.pixelSize: 16
                            font.bold: true
                            color: "#E9D5FF"
                        }

                        SettingsItem {
                            title: "Connectivity"
                            onClicked: {
                                connectivityRequested()
                                settingsOpen = false
                            }
                        }



                        SettingsItem {
                            title: "System Information"
                            onClicked: {
                                systemInfoRequested()
                                settingsOpen = false
                            }
                        }


                    }
                }*/



        // Date & Time
       /*Column {
            spacing: 20

            Text {
                text: Qt.formatDate(new Date(), "ddd, dd MMM")
                color: Colors.text
                font.pixelSize: 30
            }

            Text {
                text: Qt.formatTime(new Date(), "hh:mm AP")
                color: Colors.mutedText
                font.pixelSize: 20
            }
        }*/
    }

