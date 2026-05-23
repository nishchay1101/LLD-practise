#pragma once

#include <vector>
#include "Restaurant.h"
#include "MenuItem.h"
using namespace std;

class Cart{
    private:
    Restaurant* res;
    vector<MenuItem* > cartItem;

    public:
    Cart(Restaurant* res){
        this->res = res;
    }
    void addItem(MenuItem* menuItem){
        this->cartItem.push_back(menuItem);
    }
    int getTotalPrice(){
        int cost = 0;
        for (auto x:cartItem){
            cost+=x->getPrice();
        }
        return cost;
    }
    vector<MenuItem* > getCartItem(){
        return this->cartItem;
    }

};