#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QDir>
#include <QQuickWindow>
#include <QTimer>
#include "src/appcontroller.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    QGuiApplication::setOrganizationName("Student");
    QGuiApplication::setApplicationName("TravelAgency");

    AppController controller;
    QQmlApplicationEngine engine;
    QString demoMode;
    QString screenshotPath;
    const QStringList arguments = QCoreApplication::arguments();
    for (const QString &argument : arguments) {
        if (argument.startsWith("--demo="))
            demoMode = argument.mid(7);
        if (argument.startsWith("--screenshot="))
            screenshotPath = QDir::fromNativeSeparators(argument.mid(13));
    }
    engine.rootContext()->setContextProperty("appController", &controller);
    engine.rootContext()->setContextProperty("tourModel", controller.tourModel());
    engine.rootContext()->setContextProperty("bookingModel", controller.bookingModel());
    engine.rootContext()->setContextProperty("demoMode", demoMode);
    engine.rootContext()->setContextProperty("screenshotPath", screenshotPath);
    engine.loadFromModule("TravelAgency", "Main");
    if (engine.rootObjects().isEmpty())
        return -1;
    if (!demoMode.isEmpty() && !screenshotPath.isEmpty()) {
        QTimer::singleShot(1500, [&app, &engine, screenshotPath]() {
            if (auto window = qobject_cast<QQuickWindow *>(engine.rootObjects().first()))
                window->grabWindow().save(screenshotPath);
            app.quit();
        });
    }
    return app.exec();
}
