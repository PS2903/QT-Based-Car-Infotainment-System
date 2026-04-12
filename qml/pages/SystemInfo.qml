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
            text: "System Information"
            font.pixelSize: 28
            color: "#E9D5FF"
        }

        Text { text: "• Vehicle Health"; color: "#C4B5FD"; font.pixelSize: 18 }
        Text { text: "• Maintenance"; color: "#C4B5FD"; font.pixelSize: 18 }
        Text { text: "• Display / UI Settings"; color: "#C4B5FD"; font.pixelSize: 18 }
        Text { text: "• Software Updates"; color: "#C4B5FD"; font.pixelSize: 18 }
    }
}
