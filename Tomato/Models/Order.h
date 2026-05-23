#pragma once

#include <vector>
#include "MenuItem.h"
#include "Restaurant.h"
#include "../Stratergy/PaymentStratergy.h"
#include "User.h"

using namespace std;
class Order
{
    private:
    static int nextOrderId;
    int id;
    User* user;
    vector <MenuItem* > orderList;
    Restaurant* res;
    PaymentStratergy* payment;
    int totalPrice;
    string scheduleTime;

    public:
    Order(){
        this->id = ++nextOrderId;
        user = nullptr;
        res = nullptr;
        payment = nullptr;
        totalPrice = 0;
    }

    int getId()  { return id; }

    User* getUser()  { return user; }
    void setUser(User* u) { user = u; }

    vector<MenuItem*>& getOrderList() { return orderList; }
    void setOrderList( vector<MenuItem*>& list) { orderList = list; }
    void addItem(MenuItem* item) { orderList.push_back(item); }

    Restaurant* getRestaurant()  { return res; }
    void setRestaurant(Restaurant* r) { res = r; }

    PaymentStratergy* getPayment()  { return payment; }
    void setPayment(PaymentStratergy* p) { payment = p; }

    int getTotalPrice()  { 
        if (totalPrice == 0) {
            for (auto x: orderList){
                totalPrice+=x->getPrice();
            }
        }
        return totalPrice; 
    }
    void setTotalPrice(int price) { totalPrice = price; }
    void setScheduleTime(string time){
        this->scheduleTime = time;
    }
    string getScheduleTime(){
        return this->scheduleTime;
    }
};
int Order::nextOrderId = 0;
