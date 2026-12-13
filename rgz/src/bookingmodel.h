#pragma once
#include <QAbstractListModel>
#include "booking.h"
class BookingModel:public QAbstractListModel
{Q_OBJECT public:enum Roles{IdRole=Qt::UserRole+1,UserIdRole,TourIdRole,ClientRole,DestinationRole,AmountRole,StatusRole,PaymentStatusRole,DateRole};explicit BookingModel(QObject*p=nullptr);int rowCount(const QModelIndex&parent={})const override;QVariant data(const QModelIndex&i,int role)const override;QHash<int,QByteArray>roleNames()const override;QList<Booking>&items();const QList<Booking>&items()const;void reset();private:QList<Booking>m_items;};
