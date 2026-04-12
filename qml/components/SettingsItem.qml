import QtQuick 2.15
import QtQuick.Controls 2.15
import "../theme"

Rectangle {
    id: root

    width: parent.width
    height: 60
    radius: 12
    color: Colors.panel
    border.color: "#3A1B5A"

    // 🔥 SIGNAL (IMPORTANT)
    signal clicked()

    property string title: ""
    property string subtitle: ""

    Row {
        anchors.fill: parent
        anchors.margins: 16
        spacing: 10

        Column {
            spacing: 2

            Text {
                text: root.title
                font.pixelSize: 16
                color: "white"
            }

            Text {
                text: root.subtitle
                font.pixelSize: 12
                color: "#aaaaaa"
                visible: root.subtitle !== ""
            }
        }
    }

    // 🔥 CLICK HANDLER
    MouseArea {
        anchors.fill: parent
        onClicked: {
            console.log(root.title + " clicked")
            root.clicked()
        }
    }
}
