import QtQuick 2.15
import QtQuick.Controls 2.15
import "../../theme"

Column {
    spacing: 20
    padding: 100

    Text {

        text: "Units"
        font.pixelSize: 18
        color: Colors.text
    }

    Row {
        spacing: 16

        Button {
            checkable: true
            text: "km/h"
            checked: VehicleController.units === "km/h"
            onClicked: VehicleController.setUnits("km/h")
        }

        Button {
            checkable: true
            text: "mph"
            checked: VehicleController.units === "mph"
            onClicked: VehicleController.setUnits("mph")
        }

        /*Switch {
            text: "Cruise Control"
            checked: AppSettings.cruiseControl
            onToggled: AppSettings.cruiseControl = checked
        }*/
    }
}
