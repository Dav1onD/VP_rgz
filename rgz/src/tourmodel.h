#pragma once
#include <QAbstractListModel>
#include "tour.h"
class TourModel:public QAbstractListModel
{
    Q_OBJECT
public:
    enum Roles{IdRole=Qt::UserRole+1,DestinationRole,StartDateRole,EndDateRole,PriceRole,CapacityRole,FreePlacesRole};
    explicit TourModel(QObject*p=nullptr);int rowCount(const QModelIndex&parent={})const override;QVariant data(const QModelIndex&i,int role)const override;QHash<int,QByteArray> roleNames()const override;
    QList<Tour>&items();const QList<Tour>&items()const;void reset();
private:QList<Tour>m_items;
};
