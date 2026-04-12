import QtQuick 2.15
import QtQuick.Controls 2.15
import "../../theme"

Column {
    spacing: 20
    padding: 80

   /* Text {
        text: "Audio Settings"
        font.pixelSize: 22
        color: Colors.text
    }*/

    // --- Media Volume ---
    Text {
        text: "Media Volume"
        color: Colors.text
    }

    Slider {
        from: 0
        to: 100
        value: Audio.mediaVolume
        onValueChanged: Audio.setMediaVolume(Math.round(value))
    }

    Text {
        text: Audio.mediaVolume + "%"
        color: Colors.mutedText
    }

    /*// --- Navigation Volume ---
    Text {
        text: "Navigation Volume"
        color: Colors.text
    }

    Slider {
        from: 0
        to: 100
        value: Audio.navVolume
        onValueChanged: Audio.setNavVolume(Math.round(value))
    }

    Text {
        text: Audio.navVolume + "%"
        color: Colors.mutedText
    }*/
}
