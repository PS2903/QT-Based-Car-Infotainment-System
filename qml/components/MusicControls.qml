import QtQuick 2.15
import "../theme"


Item {
    id:root
    property bool isPlaying: true
    width: parent.width
    implicitHeight: contentColumn.implicitHeight

    Column {
        id: contentColumn
        anchors.horizontalCenter: parent.horizontalCenter
        spacing: 14

        // -------- DATE & TIME --------
        Column {
            spacing: 20

            Text {
                text: Qt.formatDate(new Date(), "ddd, dd MMM")
                color: Colors.text
                font.pixelSize: 30
            }

            Text {
                text: Qt.formatTime(new Date(), "hh:mm AP")
                color: Colors.mutedText
                font.pixelSize: 20
            }
        }

        Item { height: 144 }

        /*// ================= ALBUM ART =================
        Rectangle {
            width: 160
            height: 160
            radius: 18
            anchors.horizontalCenter: parent.horizontalCenter
            color: "#1E1233"
            border.color: "purple"
            border.width: 2
            clip: true        // 🔥 IMPORTANT

            Image {
                id: albumImg
                anchors.fill: parent
                anchors.margins: 6

                source: vehicleData.albumArt

                fillMode: Image.PreserveAspectCrop
                cache: false
                asynchronous: true
                smooth: true

                onStatusChanged: {
                    console.log("Album status:", status, source)
                }
            }


            // Placeholder icon if art missing
            Text {
                text: vehicleData.albumArt === "" ? "NO ART URL" : vehicleData.albumArt
                color: "red"
                font.pixelSize: 10
                wrapMode: Text.WrapAnywhere
                width: 200
            }
           }*/



        // ================= TRACK TITLE MARQUEE =================
        Item {
            id: titleMarquee
            width: parent.width
            height: 42
            clip: true

            Text {
                id: trackTitleText
                text: Music.trackTitle
                color: Colors.text
                font.pixelSize: 32
                anchors.verticalCenter: parent.verticalCenter
                x: titleMarquee.width
            }

            NumberAnimation {
                id: titleAnim
                target: trackTitleText
                property: "x"
                from: titleMarquee.width
                to: -trackTitleText.width
                duration: Math.max(trackTitleText.width * 25, 8000)
                loops: Animation.Infinite
                easing.type: Easing.Linear
                //running: Music.playing
            }



            function restart() {
                titleAnim.stop()
                trackTitleText.x = titleMarquee.width
                titleAnim.start()
            }

            Component.onCompleted: restart()
        }

        // -------- SCROLLING ARTIST NAMES --------
        Item {
            id: artistMarquee
            width: parent.width
            height: 28
            clip: true

            Text {
                id: artistText
                text: Music.artist
                color: Colors.mutedText
                font.pixelSize: 20
                anchors.verticalCenter: parent.verticalCenter
                x: artistMarquee.width
            }

            NumberAnimation {
                id: artistAnim
                target: artistText
                property: "x"

                from: artistMarquee.width
                to: -artistText.width

                duration: Math.max(artistText.width * 35, 12000) // 👈 slower
                loops: Animation.Infinite
                easing.type: Easing.Linear
                running: false
            }

            function restart() {
                artistAnim.stop()
                artistText.x = artistMarquee.width
                artistAnim.start()
            }

            Component.onCompleted: restart()

            Connections {
                target: Music
                function onArtistChanged() {
                    //restart()
                }
            }
        }

        // ================= CONTROLS =================
        Row {
            spacing: 30
            anchors.horizontalCenter: parent.horizontalCenter

            Rectangle {
                width: 66; height: 66; radius: 33
                color: "#1E1233"
                border.color: Colors.purple; border.width: 1

                Text { anchors.centerIn: parent; text: "⏮"; color: "#EDE9FE" }

                MouseArea {
                    anchors.fill: parent
                    onClicked: Music.previous()
                }
            }

            Rectangle {
                width: 66; height: 66; radius: 33
                gradient: Gradient {
                    GradientStop { position: 0; color: "#9B5CFF" }
                    GradientStop { position: 1; color: "#5C8CFF" }
                }

                Text { anchors.centerIn: parent; text: "⏯"; color: "#FFFFFF" }

                MouseArea {
                    anchors.fill: parent
                    onClicked: {
                        Music.playPause()
                        root.isPlaying = !root.isPlaying   // ✅ guaranteed boolean
                    }
                }

            }

            Rectangle {
                width: 66; height: 66; radius: 33
                color: "#1E1233"
                border.color: Colors.purple; border.width: 1

                Text { anchors.centerIn: parent; text: "⏭"; color: "#EDE9FE" }

                MouseArea {
                    anchors.fill: parent
                    onClicked: Music.next()
                }
            }
        }
    }
}
