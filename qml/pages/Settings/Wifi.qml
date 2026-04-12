import QtQuick 2.15
import QtQuick.Controls 2.15
import "../../theme"

Column {
    spacing: 20
    padding: 80

    /*Text {
        text: "Wi-Fi"
        font.pixelSize: 20
        color: Colors.text
    }*/

    Row {
        spacing: 12
        Text { text: "Enable Wi-Fi"; color: Colors.text ;font.pixelSize: 16}
        Switch {
            checked: WifiController.enabled
            onToggled: WifiController.setEnabled(checked)
        }
    }

    Button {
        text: "Scan Networks"
        onClicked: WifiController.scanNetworks()
    }

    Text {
        text: WifiController.status
        color: Colors.mutedText
    }

    ListView {
        width: parent.width
        height: 150
        model: WifiController.networks

        delegate: Rectangle {
            width: parent.width
            height: 44
            radius: 8
            color: Colors.panel

            Text {
                anchors.centerIn: parent
                text: modelData
                color: Colors.text
            }

            MouseArea {
                anchors.fill: parent
                onClicked: {
                    passwordPopup.ssid = modelData
                    passwordPopup.open()
                }
            }
        }
    }

    Popup {
        id: passwordPopup
        modal: true
        focus: true
        width: 270
        height: 180
        property string ssid: ""

        Column {
            anchors.centerIn: parent
            spacing: 12

            Text {
                text: "Connect to " + passwordPopup.ssid
                color: black
            }

            TextField {
                id: pwd
                placeholderText: "Wi-Fi Password"
                echoMode: TextInput.Password
            }

            Button {
                text: "Connect"
                onClicked: {
                    WifiController.connectToNetwork(passwordPopup.ssid, pwd.text)
                    passwordPopup.close()
                }
            }
        }
    }
}
