#pragma once
#include <QList>
#include "user.h"
#include "tour.h"
#include "booking.h"
#include "payment.h"
class DataManager
{public:QString defaultPath()const;bool load(QList<User>&users,QList<Tour>&tours,QList<Booking>&bookings,QList<Payment>&payments,const QString&path={})const;bool save(const QList<User>&users,const QList<Tour>&tours,const QList<Booking>&bookings,const QList<Payment>&payments,const QString&path={})const;};
