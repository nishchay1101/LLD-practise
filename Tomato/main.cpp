#include <iostream>
#include "Stratergy/Tomato.h"
using namespace std;

void printOrder(Order* order, const string& label) {
    cout << "\n--- " << label << " ---\n";
    cout << "Order ID   : " << order->getId() << "\n";
    cout << "Schedule   : " << order->getScheduleTime() << "\n";
    cout << "Items      : ";
    for (auto item : order->getOrderList()) {
        cout << item->getName() << "(₹" << item->getPrice() << ") ";
    }
    cout << "\nTotal      : ₹" << order->getTotalPrice() << "\n";
}

int main() {
    Tomato* app = Tomato::getInstance();

    // ---------- Setup restaurants ----------
    Menu* menu1 = new Menu();
    menu1->addItem(new MenuItem("Burger",    120));
    menu1->addItem(new MenuItem("Fries",      60));
    menu1->addItem(new MenuItem("Cold Drink", 40));

    Menu* menu2 = new Menu();
    menu2->addItem(new MenuItem("Pizza",     250));
    menu2->addItem(new MenuItem("Pasta",     180));

    Restaurant* burgerKing = new Restaurant(1, "Burger King", "Pune", true,  menu1);
    Restaurant* pizzaHut   = new Restaurant(2, "Pizza Hut",   "Mumbai", true,  menu2);
    Restaurant* closed     = new Restaurant(3, "Closed Cafe", "Pune", false, new Menu());

    app->addRestaurant(burgerKing);
    app->addRestaurant(pizzaHut);
    app->addRestaurant(closed);

    // ---------- Search restaurants ----------
    cout << "=== Restaurants open in Pune ===\n";
    for (auto r : app->searchRestaurants("Pune")) {
        cout << "  " << r->getName() << " - open\n";
    }

    // ---------- Setup users ----------
    Cart* cart1 = new Cart(burgerKing);
    User* nishchay = new User("Nishchay", "Pune", cart1);

    Cart* cart2 = new Cart(pizzaHut);
    User* rahul = new User("Rahul", "Mumbai", cart2);

    // ---------- Payment methods ----------
    PaymentStratergy* cash = new CashPayment();
    PaymentStratergy* card = new CardPayment();

    // ---------- Order 1: Delivery (now) ----------
    app->addToCart(nishchay, new MenuItem("Burger",    120));
    app->addToCart(nishchay, new MenuItem("Fries",      60));
    app->addToCart(nishchay, new MenuItem("Cold Drink", 40));

    cout << "\nNishchay cart total: ₹" << app->getCartTotal(nishchay) << "\n";

    Order* order1 = app->placeOrder(nishchay, burgerKing, cash, "DELIVERY");
    printOrder(order1, "Nishchay - Delivery Now (Cash)");

    // ---------- Order 2: Pickup (now) ----------
    app->addToCart(rahul, new MenuItem("Pizza", 250));
    app->addToCart(rahul, new MenuItem("Pasta", 180));

    Order* order2 = app->placeOrder(rahul, pizzaHut, card, "PICKUP");
    printOrder(order2, "Rahul - Pickup Now (Card)");

    // ---------- Order 3: Scheduled delivery ----------
    Cart* cart3 = new Cart(burgerKing);
    User* priya = new User("Priya", "Pune", cart3);
    app->addToCart(priya, new MenuItem("Burger",    120));
    app->addToCart(priya, new MenuItem("Cold Drink", 40));

    Order* order3 = app->placeOrder(priya, burgerKing, card, "DELIVERY", "2026-05-24 19:00");
    printOrder(order3, "Priya - Scheduled Delivery (Card)");

    cout << "\n=== All orders placed successfully ===\n";
    return 0;
}
