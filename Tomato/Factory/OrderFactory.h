#pragma once

#include "../Models/Order.h"

class OrderFactory {
public:
    virtual Order* createOrder(
        User* user, 
        vector <MenuItem* >& orderList, 
        Restaurant* res, 
        PaymentStratergy* payment, 
        string scheduleTime, 
        string orderType) = 0;
    virtual ~OrderFactory() = default;
};
