#pragma once
#include <QObject>
#include <QUrl>
#include "tourmodel.h"
#include "bookingmodel.h"
#include "datamanager.h"
#include "reportmanager.h"
class AppController:public QObject
{Q_OBJECT Q_PROPERTY(QString currentRole READ currentRole NOTIFY currentUserChanged)Q_PROPERTY(QString currentUserName READ currentUserName NOTIFY currentUserChanged)Q_PROPERTY(QString notification READ notification NOTIFY notificationChanged)Q_PROPERTY(double totalIncome READ totalIncome NOTIFY reportsChanged)Q_PROPERTY(QString popularDestination READ popularDestination NOTIFY reportsChanged)
public:explicit AppController(QObject*p=nullptr);TourModel*tourModel();BookingModel*bookingModel();QString currentRole()const;QString currentUserName()const;QString notification()const;double totalIncome()const;QString popularDestination()const;
Q_INVOKABLE bool login(const QString&login,const QString&password);Q_INVOKABLE void logout();Q_INVOKABLE bool addTour(const QString&destination,const QString&start,const QString&end,double price,int capacity);Q_INVOKABLE void bookTour(int row,const QString&strategy);Q_INVOKABLE void confirmBooking(int row);Q_INVOKABLE void payBooking(int row);Q_INVOKABLE bool exportData(const QUrl&url);Q_INVOKABLE bool importData(const QUrl&url);Q_INVOKABLE void save();
signals:void currentUserChanged();void notificationChanged();void reportsChanged();
private:void seed();void notify(const QString&text);void updateReports();int nextTourId()const;int nextBookingId()const;int nextPaymentId()const;QList<User>m_users;QList<Payment>m_payments;TourModel m_tours;BookingModel m_bookings;DataManager m_data;ReportManager m_reports;int m_currentUser=-1;QString m_notification;double m_income=0;QString m_popular="Нет данных";};
