#include "tour.h"

Tour::Tour(int id,const QString &d,const QDate &s,const QDate &e,double p,int c,int b)
    : m_id(id),m_capacity(c),m_booked(b),m_destination(d),m_startDate(s),m_endDate(e),m_price(p) {}
int Tour::id() const{return m_id;} QString Tour::destination() const{return m_destination;}
QDate Tour::startDate() const{return m_startDate;} QDate Tour::endDate() const{return m_endDate;}
double Tour::price() const{return m_price;} int Tour::capacity() const{return m_capacity;}
int Tour::booked() const{return m_booked;} int Tour::freePlaces() const{return m_capacity-m_booked;}
void Tour::setBooked(int v){m_booked=v;}
QJsonObject Tour::toJson() const{return {{"id",m_id},{"destination",m_destination},{"startDate",m_startDate.toString(Qt::ISODate)},{"endDate",m_endDate.toString(Qt::ISODate)},{"price",m_price},{"capacity",m_capacity},{"booked",m_booked}};}
Tour Tour::fromJson(const QJsonObject&o){return Tour(o["id"].toInt(),o["destination"].toString(),QDate::fromString(o["startDate"].toString(),Qt::ISODate),QDate::fromString(o["endDate"].toString(),Qt::ISODate),o["price"].toDouble(),o["capacity"].toInt(),o["booked"].toInt());}
