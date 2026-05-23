#pragma once

#include "MenuItem.h"
#include <vector>
using namespace std;

class Menu{
    private:
    int id;
    vector <MenuItem* > itemList;

    public:
    void addItem(MenuItem* menuItem){
        this->itemList.push_back(menuItem);
    }
    
};