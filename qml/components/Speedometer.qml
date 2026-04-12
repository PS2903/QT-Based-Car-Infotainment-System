import QtQuick 2.15
import "../theme"

Item {
    width: 400
    height: 400

    /* =======================
       SPEED DATA (CORRECT)
       ======================= */

    // Raw ECU speed (ALWAYS km/h)
    property real rawSpeed: Vehicle.speed
    property real rpm: Vehicle.rpm


    // Display speed (unit-based)
    property real displaySpeed: (
        VehicleController.units === "mph"
            ? rawSpeed * 0.621371
            : rawSpeed
    )

    property real maxSpeed: 240

    /* =======================
       NEEDLE ANIMATION
       ======================= */

    // Needle animation should follow RAW speed only
    property real visualSpeed: rawSpeed

    property real visualRpm: rpm

    Behavior on visualRpm {
        NumberAnimation {
            duration: 400
            easing.type: Easing.InOutQuad
        }
    }

    onRpmChanged: visualRpm = rpm


    Behavior on visualSpeed {
        NumberAnimation {
            duration: 600
            easing.type: Easing.InOutQuad
        }
    }

    // Update needle when speed changes
    onRawSpeedChanged: {
        visualSpeed = Math.min(rawSpeed, maxSpeed)
    }

    /* =======================
       OUTER ARC
       ======================= */

    Canvas {
        anchors.fill: parent
        onPaint: {
            var ctx = getContext("2d")
            ctx.reset()

            var r = width / 2 - 6
            var grad = ctx.createLinearGradient(0, 0, width, height)
            grad.addColorStop(0, Colors.purple)
            grad.addColorStop(1, Colors.blue)

            ctx.strokeStyle = grad
            ctx.lineWidth = 8
            ctx.beginPath()
            ctx.arc(width/2, height/2, r, -Math.PI*0.75, Math.PI*0.75)
            ctx.stroke()
        }
    }

    /* =======================
       INNER PANEL
       ======================= */

    Rectangle {
        width: parent.width * 0.85
        height: parent.height * 0.85
        anchors.centerIn: parent
        radius: width / 2

        gradient: Gradient {
            GradientStop { position: 0.0; color: "#2A0F45" }
            GradientStop { position: 1.0; color: "#0B1020" }
        }

        border.color: Colors.purple
        border.width: 1
    }

    /* =======================
       NEEDLE (OEM CORRECT)
       ======================= */

    Item {
        anchors.fill: parent
        transformOrigin: Item.Center

        // IMPORTANT: Needle uses RAW speed only
        rotation: -135 + (visualSpeed / maxSpeed) * 270

        Rectangle {
            width: 4
            height: parent.height / 2 - 28
            radius: 2
            color: Colors.purple
            anchors.horizontalCenter: parent.horizontalCenter
            anchors.bottom: parent.verticalCenter
        }
    }

    /* =======================
       SPEED TEXT (CONVERTED)
       ======================= */

    Column {
        anchors.centerIn: parent
        spacing: 6

        // SPEED NUMBER
        Text {
            text: Math.round(displaySpeed)
            font.pixelSize: 64
            font.bold: true
            color: Colors.text
            horizontalAlignment: Text.AlignHCenter
        }

        // SPEED UNIT
        Text {
            text: VehicleController.units
            font.pixelSize: 20
            color: Colors.mutedText
            horizontalAlignment: Text.AlignHCenter
        }

        // RPM (ADD THIS HERE 👇)
        Text {
            text: Math.round(visualRpm / 1000) + " x1000 rpm"
            font.pixelSize: 20
            color: Colors.mutedText
            horizontalAlignment: Text.AlignHCenter
            opacity: 0.85
        }
    }

}
