import QtQuick 2.15
import QtQuick.Controls 2.15
import "../../theme"

Column {
    spacing: 20
    padding: 70

    /*Text {
        text: "Connectivity"
        font.pixelSize: 25
        color: Colors.text
    }*/

    // ---- BLUETOOTH ----
    Rectangle {
        width: parent.width/2
        height: 30
        radius: 10
        color: Colors.panel
         border.color: "#3A1B5A"

        Text {
            anchors.centerIn: parent
            text: "Bluetooth"
            color: Colors.text
            font.pixelSize: 15

        }

        MouseArea {
            anchors.fill: parent
            onClicked: SettingsBackend.openCategory("Bluetooth")
        }
    }

    // ---- WIFI ----
    Rectangle {
        width: parent.width/2
        height: 30
        radius: 10
        color: Colors.panel
        border.color: "#3A1B5A"

        Text {
            anchors.centerIn: parent
            text: "Wi-Fi"
            color: Colors.text
            font.pixelSize: 15

        }

        MouseArea {
            anchors.fill: parent
            onClicked: SettingsBackend.openCategory("Wifi")
        }
    }

    /*// ---- ANDROID AUTO ----
    Rectangle {
        width: parent.width/2
        height: 30
        radius: 10
        color: Colors.panel
        border.color: "#3A1B5A"

        Text {
            anchors.centerIn: parent
            text: "Android Auto"
            color: Colors.text
            font.pixelSize: 15
        }

        MouseArea {
            anchors.fill: parent
            onClicked: SettingsBackend.openCategory("AndroidAuto")
        }
    }*/
}
