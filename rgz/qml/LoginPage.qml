import QtQuick
import QtQuick.Controls
import QtQuick.Layouts

Page {
    signal loggedIn()
    background: Rectangle { color: "#eef2ff" }
    ColumnLayout {
        width: 380
        anchors.centerIn: parent
        spacing: 16
        Label { text: "Travel Agency"; font.pixelSize: 34; font.bold: true; color: "#4338ca"; Layout.alignment: Qt.AlignHCenter }
        Label { text: "Информационная система туристического агентства"; wrapMode: Text.WordWrap; horizontalAlignment: Text.AlignHCenter; Layout.fillWidth: true }
        TextField { id: login; placeholderText: "Логин"; Layout.fillWidth: true }
        TextField { id: password; placeholderText: "Пароль"; echoMode: TextInput.Password; Layout.fillWidth: true }
        Button { text: "Войти"; Layout.fillWidth: true; highlighted: true; onClicked: if (appController.login(login.text, password.text)) loggedIn() }
        Label { text: "Менеджер: manager / manager\nКлиент: client / client"; horizontalAlignment: Text.AlignHCenter; Layout.alignment: Qt.AlignHCenter; color: "#6b7280" }
    }
}
