import QtQuick 2.15
import QtQuick.Controls 2.15
import "../../theme"

Item {
    id: settingsRoot
    anchors.fill: parent

    // Internal loader for settings pages
    Loader {
        id: settingsLoader
        anchors.fill: parent
        source: "SettingsHome.qml"   // default page
    }

    // Listen to backend navigation requests
    Connections {
        target: SettingsBackend

        function onCategoryRequested(category) {
            console.log("Opening:", category)
                    settingsLoader.source = category + ".qml"
        }
    }


}
