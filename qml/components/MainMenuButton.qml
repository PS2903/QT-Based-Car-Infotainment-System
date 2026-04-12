import QtQuick 2.15
import "../theme"

Item {
    width: 90
    height: 90

    Rectangle {
        anchors.fill: parent
        radius: width / 2
        color: Colors.purple

        Text {
            anchors.centerIn: parent
            text: "≡"
            font.pixelSize: 50
            color: Colors.text
        }
        MouseArea {
            anchors.fill: parent
            //enabled: !DashboardController.androidAutoRunning
            onClicked: {
                DashboardController.launchAndroidAuto()
                SettingsBackend.openSettings()

                }

            }


        }

    }
