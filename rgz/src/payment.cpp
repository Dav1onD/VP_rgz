#include "payment.h"
Payment::Payment(int id,int bid,double a,const QDate&d,const QString&s):m_id(id),m_bookingId(bid),m_amount(a),m_date(d),m_status(s){}
int Payment::id()const{return m_id;}int Payment::bookingId()const{return m_bookingId;}double Payment::amount()const{return m_amount;}QDate Payment::date()const{return m_date;}QString Payment::status()const{return m_status;}
QJsonObject Payment::toJson()const{return{{"id",m_id},{"bookingId",m_bookingId},{"amount",m_amount},{"date",m_date.toString(Qt::ISODate)},{"status",m_status}};}
Payment Payment::fromJson(const QJsonObject&o){return Payment(o["id"].toInt(),o["bookingId"].toInt(),o["amount"].toDouble(),QDate::fromString(o["date"].toString(),Qt::ISODate),o["status"].toString());}
