cmake_minimum_required(VERSION 3.16)

project(TravelAgency VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Quick)
qt_standard_project_setup(REQUIRES 6.5)

qt_add_executable(TravelAgency
    main.cpp
    src/user.cpp src/user.h
    src/tour.cpp src/tour.h
    src/booking.cpp src/booking.h
    src/payment.cpp src/payment.h
    src/pricingstrategy.cpp src/pricingstrategy.h
    src/datamanager.cpp src/datamanager.h
    src/tourmodel.cpp src/tourmodel.h
    src/bookingmodel.cpp src/bookingmodel.h
    src/reportmanager.cpp src/reportmanager.h
    src/appcontroller.cpp src/appcontroller.h
)

qt_add_qml_module(TravelAgency
    URI TravelAgency
    VERSION 1.0
    QML_FILES
        qml/Main.qml
        qml/LoginPage.qml
        qml/ClientPage.qml
        qml/ManagerPage.qml
        qml/TourFormPage.qml
        qml/ReportsPage.qml
)

target_link_libraries(TravelAgency PRIVATE Qt6::Quick)

set_target_properties(TravelAgency PROPERTIES
    WIN32_EXECUTABLE TRUE
)
