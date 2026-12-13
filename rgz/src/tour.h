#pragma once
#include <QString>
#include <QDate>
#include <QJsonObject>

class Tour
{
public:
    Tour() = default;
    Tour(int id, const QString &destination, const QDate &startDate, const QDate &endDate, double price, int capacity, int booked = 0);
    int id() const; QString destination() const; QDate startDate() const; QDate endDate() const;
    double price() const; int capacity() const; int booked() const; int freePlaces() const;
    void setBooked(int value);
    QJsonObject toJson() const; static Tour fromJson(const QJsonObject &object);
private:
    int m_id = 0, m_capacity = 0, m_booked = 0;
    QString m_destination;
    QDate m_startDate, m_endDate;
    double m_price = 0;
};
