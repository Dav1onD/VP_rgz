#include "booking.h"
Booking::Booking(int id,int uid,int tid,const QString&c,const QString&d,double a,const QString&s,const QString&p,const QDate&date):m_id(id),m_userId(uid),m_tourId(tid),m_client(c),m_destination(d),m_status(s),m_paymentStatus(p),m_amount(a),m_date(date){}
int Booking::id()const{return m_id;} int Booking::userId()const{return m_userId;} int Booking::tourId()const{return m_tourId;}
QString Booking::client()const{return m_client;} QString Booking::destination()const{return m_destination;} double Booking::amount()const{return m_amount;}
QString Booking::status()const{return m_status;} QString Booking::paymentStatus()const{return m_paymentStatus;} QDate Booking::date()const{return m_date;}
void Booking::setStatus(const QString&v){m_status=v;} void Booking::setPaymentStatus(const QString&v){m_paymentStatus=v;}
QJsonObject Booking::toJson()const{return{{"id",m_id},{"userId",m_userId},{"tourId",m_tourId},{"client",m_client},{"destination",m_destination},{"amount",m_amount},{"status",m_status},{"paymentStatus",m_paymentStatus},{"date",m_date.toString(Qt::ISODate)}};}
Booking Booking::fromJson(const QJsonObject&o){return Booking(o["id"].toInt(),o["userId"].toInt(),o["tourId"].toInt(),o["client"].toString(),o["destination"].toString(),o["amount"].toDouble(),o["status"].toString(),o["paymentStatus"].toString(),QDate::fromString(o["date"].toString(),Qt::ISODate));}
