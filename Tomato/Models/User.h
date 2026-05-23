#pragma once

#include <string>
#include "Cart.h"
using namespace std;

class User{
    private:
    int id;
    string name;
    string address;
    

    public:
    Cart* cart;
    User(string name, string add, Cart* cart){
        this->id = 123;
        this->name = name;
        this->address = add;
        this->cart = cart;
    }
    string getAddress(){
        return this->address;
    }
};
