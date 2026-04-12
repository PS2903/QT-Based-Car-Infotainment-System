pragma Singleton
import QtQuick 2.15

QtObject {
    property color background: "#060814"

    property color panel: Qt.rgba(30/255, 12/255, 58/255, 0.75)
    //                         ↑ purple + transparency

    property color purple: "#9B5CFF"
    property color blue: "#5C8CFF"
    property color accent: "#9B5CFF"

    property color text: "#EDE9FE"
    property color mutedText: "#A1A1AA"

    property color glowPurple: "#B47CFF"
}
