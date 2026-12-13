import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
Page {
    signal backRequested()
    header: ToolBar { RowLayout { anchors.fill: parent; Button { text: "Назад"; onClicked: backRequested() } Label { text: "Отчёты"; font.pixelSize: 20; font.bold: true; Layout.fillWidth: true } } }
    RowLayout { anchors.centerIn: parent; spacing: 24
        Rectangle { width: 300; height: 170; radius: 14; color: "#e0e7ff"; Column { anchors.centerIn: parent; spacing: 12; Label { text: "Доход"; font.pixelSize: 20 } Label { text: appController.totalIncome.toFixed(0) + " ₽"; font.pixelSize: 34; font.bold: true; color: "#4338ca" } } }
        Rectangle { width: 300; height: 170; radius: 14; color: "#dcfce7"; Column { anchors.centerIn: parent; spacing: 12; Label { text: "Популярное направление"; font.pixelSize: 20 } Label { text: appController.popularDestination; font.pixelSize: 30; font.bold: true; color: "#166534" } } }
    }
}
