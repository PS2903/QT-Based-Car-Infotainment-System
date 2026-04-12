import QtQuick 2.15
import "../theme"

Item {
    Rectangle {
        anchors.fill: parent
        color: "#12072A"

        Column {
            anchors.centerIn: parent
            spacing: 10

            Text { text: "Bluetooth"; color: Colors.text; font.pixelSize: 22 }
            Text { text: "Status: OFF"; color: Colors.mutedText }
            Text { text: "Paired Devices: 0"; color: Colors.mutedText }
        }
    }
}
