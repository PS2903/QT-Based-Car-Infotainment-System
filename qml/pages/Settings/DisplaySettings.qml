import QtQuick 2.15
import QtQuick.Controls 2.15
import "../../theme"

Column {
    spacing: 20
    padding: 80


    Text {
        text: "Display Settings"
        font.pixelSize: 22
        color: Colors.text
    }

    // --- Brightness ---
    Text {
        text: "Brightness"
        color: Colors.text
    }

    Slider {
        from: 5
        to: 100
        value: Display.brightness
        onValueChanged: Display.setBrightness(Math.round(value))
    }

    Text {
        text: Display.brightness + "%"
        color: Colors.mutedText
    }



//    // --- Dark Mode ---
//    Row {
//        spacing: 12

//        Text {
//            text: "Dark Mode"
//            color: Colors.text
//        }

//        Switch {
//            checked: Display.darkMode
//            onToggled: Display.setDarkMode(checked)
//        }
//    }


   /* // --- Units ---
    Row {
        spacing: 12

        Text {
            text: "Speed Units"
            color: Colors.text
        }

        ComboBox {
            model: ["km/h", "mph"]
            onCurrentTextChanged: {
                AppSettings.setSpeedUnit(currentText)
            }
        }
    }*/
}
