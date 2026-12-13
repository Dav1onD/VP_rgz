#pragma once
#include <QString>
#include <QList>
#include "booking.h"
class ReportManager{public:double income(const QList<Booking>&bookings)const;QString popularDestination(const QList<Booking>&bookings)const;};
