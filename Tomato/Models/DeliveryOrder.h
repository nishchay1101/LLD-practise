#pragma once

#include "Order.h"

class DeliveryOrder: public Order
{
    private:
    string userAddress;

    public:
    DeliveryOrder(){
        this->userAddress = "";
    }
    void setUserAddress(string address){
        this->userAddress = address;
    }
    string getUserAddress(){
        return this->userAddress;
    }

};

