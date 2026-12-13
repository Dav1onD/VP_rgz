#include "datamanager.h"
#include <QStandardPaths>
#include <QDir>
#include <QFile>
#include <QJsonArray>
#include <QJsonDocument>
QString DataManager::defaultPath()const{QString d=QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);QDir().mkpath(d);return d+"/travel_agency.json";}
bool DataManager::save(const QList<User>&u,const QList<Tour>&t,const QList<Booking>&b,const QList<Payment>&p,const QString&path)const{QJsonArray ua,ta,ba,pa;for(const auto&x:u)ua.append(x.toJson());for(const auto&x:t)ta.append(x.toJson());for(const auto&x:b)ba.append(x.toJson());for(const auto&x:p)pa.append(x.toJson());QFile f(path.isEmpty()?defaultPath():path);if(!f.open(QIODevice::WriteOnly))return false;f.write(QJsonDocument(QJsonObject{{"users",ua},{"tours",ta},{"bookings",ba},{"payments",pa}}).toJson());return true;}
bool DataManager::load(QList<User>&u,QList<Tour>&t,QList<Booking>&b,QList<Payment>&p,const QString&path)const{QFile f(path.isEmpty()?defaultPath():path);if(!f.open(QIODevice::ReadOnly))return false;auto o=QJsonDocument::fromJson(f.readAll()).object();u.clear();t.clear();b.clear();p.clear();for(auto v:o["users"].toArray())u<<User::fromJson(v.toObject());for(auto v:o["tours"].toArray())t<<Tour::fromJson(v.toObject());for(auto v:o["bookings"].toArray())b<<Booking::fromJson(v.toObject());for(auto v:o["payments"].toArray())p<<Payment::fromJson(v.toObject());return true;}
