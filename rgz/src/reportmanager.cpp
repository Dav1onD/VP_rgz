#include "reportmanager.h"
#include <QMap>
double ReportManager::income(const QList<Booking>&bs)const{double s=0;for(const auto&b:bs)if(b.paymentStatus()=="Оплачено")s+=b.amount();return s;}
QString ReportManager::popularDestination(const QList<Booking>&bs)const{QMap<QString,int>c;for(const auto&b:bs)c[b.destination()]++;QString best="Нет данных";int max=0;for(auto i=c.cbegin();i!=c.cend();++i)if(i.value()>max){max=i.value();best=i.key();}return best;}
