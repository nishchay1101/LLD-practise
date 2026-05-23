#pragma once

#include <vector>
#include "../Models/Restaurant.h"
using namespace std;

class RestaurantManager
{
    private:
    static RestaurantManager* instance;
    vector <Restaurant* > restaurantList;
    RestaurantManager(){};

    public:
    static RestaurantManager* getInstance(){
        if (!instance){
            instance = new RestaurantManager();
        }
        return instance;
    }
    void addRestaurant(Restaurant* res){
        this->restaurantList.push_back(res);
    }
    vector <Restaurant* > searchByLocation(string loc){
        vector <Restaurant* > store;
        for (auto x: this->restaurantList){
            if (x->getAddress() == loc and x->isOpen()){
                store.push_back(x);
            }
        }
        return store;
    }
    

};
RestaurantManager* RestaurantManager::instance = nullptr; 

