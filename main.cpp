#include <iostream>
#include <string>
using namespace std;

// Product class
class Product {
public:
    string name;
    double price;

    void displayProduct() {
        cout << "Product: " << name << " Price: " << price << endl;
    }
};

// Customer class
class Customer {
public:
    string name;

    void registerCustomer() {
        cout << name << " registered successfully." << endl;
    }
};

// ShoppingCart class
class ShoppingCart {
public:
    void addProduct(string productName) {
        cout << productName << " added to cart." << endl;
    }
};

// Order class
class Order {
public:
    void placeOrder() {
        cout << "Order placed successfully." << endl;
    }
};

// Payment class
class Payment {
public:
    void makePayment(double amount) {
        cout << "Payment of " << amount << " completed." << endl;
    }
};

// Admin class
class Admin {
public:
    void addProduct() {
        cout << "Admin added a new product." << endl;
    }
};

int main() {

    Product p1;
    p1.name = "Laptop";
    p1.price = 800;

    Customer c1;  
    c1.name = "John";

    ShoppingCart cart;
    Order order;
    Payment payment;
    Admin admin;

    admin.addProduct();
    c1.registerCustomer();

    p1.displayProduct();
    cart.addProduct(p1.name);

    order.placeOrder();
    payment.makePayment(p1.price);

    return 0;
}
