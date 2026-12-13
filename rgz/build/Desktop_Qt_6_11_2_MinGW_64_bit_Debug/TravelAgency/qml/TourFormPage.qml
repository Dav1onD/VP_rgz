import QtQuick
import QtQuick.Controls
import QtQuick.Layouts
Page {
    signal backRequested()
    header: ToolBar { RowLayout { anchors.fill: parent; Button { text: "Назад"; onClicked: backRequested() } Label { text: "Новый тур"; font.pixelSize: 20; font.bold: true; Layout.fillWidth: true } } }
    ColumnLayout { width: 460; anchors.centerIn: parent; spacing: 12
        TextField { id: destination; placeholderText: "Направление"; Layout.fillWidth: true }
        TextField { id: startDate; placeholderText: "Дата начала: дд.мм.гггг"; Layout.fillWidth: true }
        TextField { id: endDate; placeholderText: "Дата окончания: дд.мм.гггг"; Layout.fillWidth: true }
        SpinBox { id: price; from: 1000; to: 1000000; value: 50000; stepSize: 1000; editable: true; Layout.fillWidth: true }
        SpinBox { id: capacity; from: 1; to: 100; value: 10; editable: true; Layout.fillWidth: true }
        Button { text: "Сохранить тур"; highlighted: true; Layout.fillWidth: true; onClicked: if (appController.addTour(destination.text,startDate.text,endDate.text,price.value,capacity.value)) backRequested() }
    }
}
