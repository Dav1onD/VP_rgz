import QtQuick
import QtQuick.Controls

ApplicationWindow {
    id: window
    width: 1100
    height: 720
    visible: true
    title: "Туристическое агентство"
    color: "#f4f6fb"

    function openDemo() {
        if (demoMode === "client") {
            appController.login("client", "client")
            stack.replace(clientPage)
        } else if (demoMode === "manager") {
            appController.login("manager", "manager")
            stack.replace(managerPage)
        } else if (demoMode === "form") {
            appController.login("manager", "manager")
            stack.replace(managerPage)
            stack.push(tourFormPage)
        } else if (demoMode === "reports") {
            appController.login("manager", "manager")
            stack.replace(managerPage)
            stack.push(reportsPage)
        }
    }

    Component.onCompleted: openDemo()

    StackView {
        id: stack
        anchors.fill: parent
        initialItem: LoginPage {
            onLoggedIn: {
                if (appController.currentRole === "manager")
                    stack.replace(managerPage)
                else
                    stack.replace(clientPage)
            }
        }
    }

    Component {
        id: clientPage
        ClientPage {
            onLogoutRequested: {
                appController.logout()
                stack.replace(loginPage)
            }
        }
    }
    Component {
        id: managerPage
        ManagerPage {
            onLogoutRequested: {
                appController.logout()
                stack.replace(loginPage)
            }
            onOpenTourForm: stack.push(tourFormPage)
            onOpenReports: stack.push(reportsPage)
        }
    }
    Component {
        id: loginPage
        LoginPage {
            onLoggedIn: appController.currentRole === "manager" ? stack.replace(managerPage) : stack.replace(clientPage)
        }
    }
    Component {
        id: tourFormPage
        TourFormPage { onBackRequested: stack.pop() }
    }
    Component {
        id: reportsPage
        ReportsPage { onBackRequested: stack.pop() }
    }

    footer: Rectangle {
        height: 38
        color: "#1f2937"
        Text { anchors.centerIn: parent; color: "white"; text: appController.notification === "" ? "Готово" : appController.notification }
    }
}
