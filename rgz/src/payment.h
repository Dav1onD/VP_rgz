#pragma once
#include <QString>
#include <QDate>
#include <QJsonObject>
class Payment
{
public:
    Payment()=default; Payment(int id,int bookingId,double amount,const QDate &date,const QString &status);
    int id()const; int bookingId()const; double amount()const; QDate date()const; QString status()const;
    QJsonObject toJson()const; static Payment fromJson(const QJsonObject&object);
private:int m_id=0,m_bookingId=0;double m_amount=0;QDate m_date;QString m_status;
};
