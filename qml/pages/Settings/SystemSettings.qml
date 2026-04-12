import QtQuick 2.15
import "../../components"

Column {
    width: parent.width * 0.28
    spacing: 12
    anchors.margins: 24

    SettingsItem {
        title: "Date & Time"
        subtitle: "Automatic"
    }

    SettingsItem {
        title: "Software Version"
        subtitle: "v1.0.0 (DEV)"
    }

    SettingsItem {
        title: "Factory Reset"
        subtitle: "Erase all data"
    }
    Column {
        spacing: 10

        Text { text: "System Info" }
        Text { text: "OS: Linux" }
        Text { text: "Version: 1.0.0" }

        Button {
            text: "Reboot (Mock)"
            onClicked: console.log("System reboot requested")
        }
    }

}
