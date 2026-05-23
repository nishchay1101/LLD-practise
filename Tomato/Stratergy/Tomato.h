#pragma once

#include <vector>
#include <string>
#include "../Models/User.h"
#include "../Models/Restaurant.h"
#include "../Models/MenuItem.h"
#include "../Models/Cart.h"
#include "../Models/Order.h"
#include "../Manager/RestaurantManager.h"
#include "../Factory/OrderFactory.h"
#include "../Factory/NowOrderFactory.h"
#include "../Factory/ScheduleOrderFactory.h"
#include "PaymentStratergy.h"

using namespace std;

class Tomato {
private:
    static Tomato* instance;
    RestaurantManager* restaurantManager;

    Tomato() {
        restaurantManager = RestaurantManager::getInstance();
    }

public:
    static Tomato* getInstance() {
        if (!instance) {
            instance = new Tomato();
        }
        return instance;
    }

    // Restaurant management
    void addRestaurant(Restaurant* res) {
        restaurantManager->addRestaurant(res);
    }

    vector<Restaurant*> searchRestaurants(const string& location) {
        return restaurantManager->searchByLocation(location);
    }

    // Cart operations
    void addToCart(User* user, MenuItem* item) {
        user->cart->addItem(item);
    }

    int getCartTotal(User* user) {
        return user->cart->getTotalPrice();
    }

    // Order placement
    Order* placeOrder(
        User* user,
        Restaurant* res,
        PaymentStratergy* payment,
        string orderType,
        string scheduleTime = ""
    ) {
        vector<MenuItem*> items = user->cart->getCartItem();
        OrderFactory* factory;
        if (scheduleTime.empty()) {
            factory = new NowOrderFactory();
        } else {
            factory = new ScheduleOrderFactory();
        }

        Order* order = factory->createOrder(user, items, res, payment, scheduleTime, orderType);
        delete factory;
        return order;
    }
};

Tomato* Tomato::instance = nullptr;
