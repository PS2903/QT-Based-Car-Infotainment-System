import QtQuick 2.15
import "../../components"

Column {
    width: parent.width * 0.28
    spacing: 12
    anchors.margins: 24

    SettingsItem {
        title: "Lane Assist"
        hasSwitch: true
        checked: true
    }

    SettingsItem {
        title: "Collision Warning"
        hasSwitch: true
        checked: true
    }

    SettingsItem {
        title: "Parking Sensors"
        hasSwitch: true
        checked: true
    }
    Switch {
        text: "Collision Warning"
        checked: AppSettings.collisionWarning
        onToggled: AppSettings.collisionWarning = checked
    }

}
