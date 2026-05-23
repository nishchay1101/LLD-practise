#pragma once

#include <string>
using namespace std;

class MenuItem{
    private:
    static int nextMenuItemId;
    int id;
    string name;
    int price;

    public:
    MenuItem(string name, int price){
        this->id = ++nextMenuItemId;
        this->name = name;
        this->price = price;
    }
    int getPrice(){
        return this->price;
    }
    string getName(){
        return this->name;
    }
};
int MenuItem::nextMenuItemId = 0;

