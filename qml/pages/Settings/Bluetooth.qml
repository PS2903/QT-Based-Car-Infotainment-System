import QtQuick 2.15
import QtQuick.Controls 2.15
import "../../theme"

Column {
    spacing: 20
    padding: 80

    Row {
        spacing: 12

        Text {
            text: "Enable Bluetooth"
            color: "white"
            font.pixelSize: 16
        }

        Switch {
            checked: Connectivity.bluetoothEnabled
            onToggled: Connectivity.setBluetoothEnabled(checked)
        }
    }

    Button {
        text: "Scan for Devices"
        onClicked: Connectivity.scanBluetooth()
    }

    // 🔥 THIS WAS MISSING
    ListView {
        width: parent.width
        height: 150
        model: Connectivity.devices

        delegate: Rectangle {
            width: parent.width
            height: 44
            radius: 6
            color: Colors.panel

            Text {
                anchors.centerIn: parent
                text: modelData
                color: "white"
                font.pixelSize: 14
            }

            MouseArea {
                anchors.fill: parent
                onClicked: Connectivity.connectDevice(modelData)
            }
        }
    }
}
