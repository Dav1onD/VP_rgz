import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
import QtQuick.Dialogs

Page {
    signal logoutRequested(); signal openTourForm(); signal openReports()
    header: ToolBar {
        RowLayout { anchors.fill: parent; anchors.margins: 8
            Label { text: "Панель менеджера"; font.pixelSize: 20; font.bold: true; Layout.fillWidth: true }
            Button { text: "Добавить тур"; onClicked: openTourForm() }
            Button { text: "Отчёты"; onClicked: openReports() }
            Button { text: "Импорт"; onClicked: importDialog.open() }
            Button { text: "Экспорт"; onClicked: exportDialog.open() }
            Button { text: "Выйти"; onClicked: logoutRequested() }
        }
    }
    FileDialog { id: importDialog; title: "Импорт данных"; nameFilters: ["JSON (*.json)"]; onAccepted: appController.importData(selectedFile) }
    FileDialog { id: exportDialog; title: "Экспорт данных"; fileMode: FileDialog.SaveFile; nameFilters: ["JSON (*.json)"]; onAccepted: appController.exportData(selectedFile) }
    ColumnLayout {
        anchors.fill: parent; anchors.margins: 18; spacing: 12
        Label { text: "Туры"; font.pixelSize: 22; font.bold: true }
        ListView { id: tours; Layout.fillWidth: true; Layout.preferredHeight: 260; model: tourModel; clip: true; spacing: 6
            delegate: Rectangle { required property string destination; required property string startDate; required property string endDate; required property double price; required property int capacity; required property int freePlaces
                width: tours.width; height: 58; color: "white"; radius: 6; border.color: "#dbe1ef"
                RowLayout { anchors.fill: parent; anchors.margins: 8; Label { text: destination; font.bold: true; Layout.fillWidth: true } Label { text: startDate + " - " + endDate } Label { text: price.toFixed(0) + " ₽" } Label { text: "Места: " + freePlaces + "/" + capacity } }
            }
        }
        RowLayout { Layout.fillWidth: true; Label { text: "Бронирования"; font.pixelSize: 22; font.bold: true; Layout.fillWidth: true } TextField { id: clientFilter; placeholderText: "Поиск по клиенту" } ComboBox { id: statusFilter; model: ["Все", "Ожидает подтверждения", "Подтверждено"] } }
        ListView { id: bookings; Layout.fillWidth: true; Layout.fillHeight: true; model: bookingModel; clip: true; spacing: 6
            delegate: Rectangle { required property int index; required property string client; required property string destination; required property double amount; required property string status; required property string paymentStatus
                width: bookings.width; height: visible ? 62 : 0; visible: (statusFilter.currentText === "Все" || status === statusFilter.currentText) && client.toLowerCase().includes(clientFilter.text.toLowerCase()); color: "white"; radius: 6; border.color: "#dbe1ef"
                RowLayout { anchors.fill: parent; anchors.margins: 8
                    Label { text: client; font.bold: true; Layout.preferredWidth: 140 } Label { text: destination; Layout.fillWidth: true } Label { text: status } Label { text: paymentStatus } Label { text: amount.toFixed(0) + " ₽" }
                    Button { text: "Подтвердить"; enabled: status !== "Подтверждено"; onClicked: appController.confirmBooking(index) }
                }
            }
        }
    }
}
