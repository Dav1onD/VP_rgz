import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

Page {
    signal logoutRequested()
    property string priceType: "Обычная цена"
    header: ToolBar {
        RowLayout { anchors.fill: parent; anchors.margins: 8
            Label { text: "Туры для клиента: " + appController.currentUserName; font.pixelSize: 20; font.bold: true; Layout.fillWidth: true }
            Button { text: "Выйти"; onClicked: logoutRequested() }
        }
    }
    ColumnLayout {
        anchors.fill: parent; anchors.margins: 18; spacing: 12
        RowLayout {
            Layout.fillWidth: true
            TextField { id: search; placeholderText: "Поиск по направлению или дате"; Layout.fillWidth: true }
            SpinBox { id: maxPrice; from: 0; to: 500000; value: 500000; stepSize: 5000; editable: true }
            ComboBox { id: strategy; model: ["Обычная цена", "Раннее бронирование", "Горящий тур"]; onCurrentTextChanged: priceType = currentText }
        }
        Label { text: "Доступные туры"; font.pixelSize: 22; font.bold: true }
        ListView {
            id: tours; Layout.fillWidth: true; Layout.fillHeight: true; model: tourModel; spacing: 8; clip: true
            delegate: Rectangle {
                required property int index; required property string destination; required property string startDate; required property string endDate; required property double price; required property int freePlaces
                width: tours.width; height: visible ? 92 : 0; radius: 8; color: "white"; border.color: "#dbe1ef"
                visible: (destination.toLowerCase().includes(search.text.toLowerCase()) || startDate.includes(search.text) || endDate.includes(search.text)) && price <= maxPrice.value
                RowLayout { anchors.fill: parent; anchors.margins: 12
                    ColumnLayout { Layout.fillWidth: true; Label { text: destination; font.bold: true; font.pixelSize: 18 } Label { text: startDate + " - " + endDate } Label { text: "Свободно мест: " + freePlaces } }
                    Label { text: Number(price).toLocaleString(Qt.locale("ru_RU"), 'f', 0) + " ₽"; font.bold: true; color: "#4338ca" }
                    Button { text: "Забронировать"; enabled: freePlaces > 0; onClicked: appController.bookTour(index, priceType) }
                }
            }
        }
        Label { text: "Мои бронирования"; font.pixelSize: 22; font.bold: true }
        ListView {
            id: bookings; Layout.fillWidth: true; Layout.preferredHeight: 180; model: bookingModel; spacing: 6; clip: true
            delegate: Rectangle {
                required property int index; required property int userId; required property string destination; required property double amount; required property string status; required property string paymentStatus
                width: bookings.width; height: visible ? 58 : 0; visible: client === appController.currentUserName; color: "white"; radius: 6; border.color: "#dbe1ef"
                required property string client
                RowLayout { anchors.fill: parent; anchors.margins: 8
                    Label { text: destination; font.bold: true; Layout.fillWidth: true }
                    Label { text: status + ", " + paymentStatus }
                    Label { text: amount.toFixed(0) + " ₽" }
                    Button { text: "Оплатить"; enabled: status === "Подтверждено" && paymentStatus !== "Оплачено"; onClicked: appController.payBooking(index) }
                }
            }
        }
    }
}
