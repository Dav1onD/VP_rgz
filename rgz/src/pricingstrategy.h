#pragma once
#include <QString>
class PricingStrategy{public:virtual ~PricingStrategy()=default;virtual double calculate(double basePrice)const=0;virtual QString name()const=0;};
class RegularStrategy:public PricingStrategy{public:double calculate(double p)const override{return p;}QString name()const override{return "Обычная цена";}};
class EarlyBookingStrategy:public PricingStrategy{public:double calculate(double p)const override{return p*0.9;}QString name()const override{return "Раннее бронирование";}};
class LastMinuteStrategy:public PricingStrategy{public:double calculate(double p)const override{return p*0.8;}QString name()const override{return "Горящий тур";}};
