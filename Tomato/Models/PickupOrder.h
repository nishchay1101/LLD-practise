#pragma once

#include "Order.h"

class PickupOrder: public Order
{
    private:
    string restaurantAddress;

    public:
    PickupOrder(){
        this->restaurantAddress = "";
    }
    void setRestaurantAddress(string address){
        this->restaurantAddress = address;
    }

};

