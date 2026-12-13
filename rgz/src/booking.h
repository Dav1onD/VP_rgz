#pragma once
#include <QString>
#include <QDate>
#include <QJsonObject>

class Booking
{
public:
    Booking() = default;
    Booking(int id,int userId,int tourId,const QString &client,const QString &destination,double amount,const QString &status,const QString &paymentStatus,const QDate &date);
    int id() const; int userId() const; int tourId() const; QString client() const; QString destination() const;
    double amount() const; QString status() const; QString paymentStatus() const; QDate date() const;
    void setStatus(const QString &value); void setPaymentStatus(const QString &value);
    QJsonObject toJson() const; static Booking fromJson(const QJsonObject &object);
private:
    int m_id=0,m_userId=0,m_tourId=0; QString m_client,m_destination,m_status,m_paymentStatus; double m_amount=0; QDate m_date;
};
