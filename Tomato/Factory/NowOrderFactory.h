#pragma once

#include "../Models/Order.h"
#include "OrderFactory.h"
#include "../Models/DeliveryOrder.h"
#include "../Models/PickupOrder.h"
#include "../Stratergy/PaymentStratergy.h"
#include "../Utils/Time.h"

using namespace std;
class NowOrderFactory: public OrderFactory{
    public:
    Order* createOrder(
        User* user,
        vector <MenuItem* >& orderList,
        Restaurant* res,
        PaymentStratergy* payment,
        string scheduleTime,
        string orderType) override {
        Order* order = nullptr;
        if (orderType == "DELIVERY"){
            DeliveryOrder* d = new DeliveryOrder();
            d->setUserAddress(user->getAddress());
            order = d;
        } else if(orderType == "PICKUP"){
            PickupOrder* p = new PickupOrder();
            p->setRestaurantAddress(res->getAddress());
            order = p;
        }
        order->setUser(user);
        order->setOrderList(orderList);
        order->setRestaurant(res);
        order->setPayment(payment);
        order->setScheduleTime(Time::getCurrentTime());
        return order;
    }
};
