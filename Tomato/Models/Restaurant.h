#pragma once

#include <string>
#include "Menu.h"
using namespace std;

class Restaurant{
    private:
    int id;
    string name;
    string address;
    bool open;
    Menu* menu;

    public:
    Restaurant(int id, string name, string address, bool open, Menu* menu){
        this->id = id;
        this->name = name;
        this->address = address;
        this->open = open;
        this->menu = menu;
    }
    bool isOpen(){
        return this->open;
    }
    string getAddress(){
        return this->address;
    }
    string getName(){
        return this->name;
    }
};
