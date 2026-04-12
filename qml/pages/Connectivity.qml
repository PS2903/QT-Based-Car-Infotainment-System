import QtQuick 2.15
import "../theme"

Item {
    anchors.fill: parent

    Rectangle {
        anchors.fill: parent
        color: "#12072A"
        opacity: 0.97
    }

    Column {
        anchors.centerIn: parent
        spacing: 20

        Text {
            text: "Connectivity"
            font.pixelSize: 28
            color: "#E9D5FF"
        }

        Text { text: "• Bluetooth"; color: "#C4B5FD"; font.pixelSize: 18 }
        Text { text: "• Wi-Fi"; color: "#C4B5FD"; font.pixelSize: 18 }
        Text { text: "• Android Auto"; color: "#C4B5FD"; font.pixelSize: 18 }
        Text { text: "• Cellular Network"; color: "#C4B5FD"; font.pixelSize: 18 }
    }
}
