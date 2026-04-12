import QtQuick 2.15
import QtQuick.Controls 2.15

import "../../theme"


Item {
    anchors.fill: parent

    Column {
        anchors.centerIn: parent
        spacing: 20

        Repeater {
            model: [
                "VehicleSettings",
                "ConnectivitySettings",
                "AudioSettings",
                "DisplaySettings",

            ]

            delegate: Rectangle {
                width: 300
                height: 25
                radius: 10
                color: Colors.panel
                border.color: "#3A1B5A"

                Text {
                    anchors.centerIn: parent
                    text: modelData
                    color: Colors.text
                }




                MouseArea {
                    anchors.fill: parent
                    onClicked:SettingsBackend.openCategory(modelData)


                }

            }
        }
        /*Switch {
            text: "Driving Mode (DEV)"
            checked: DrivingState.driving
            onToggled: DrivingState.setDriving(checked)
        }*/
    }
}
