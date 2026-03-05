This project implements a simple Online Shopping System using Object-Oriented Programming (OOP) in Java.
The aim of the system is to simulate how an online shopping platform works by modelling key components such as products, customers, shopping carts, orders, and payments.

The project focuses on applying fundamental OOP design principles including class design, encapsulation, and interaction between objects.

System Features

The system supports the following basic operations:

Customer registration

Viewing available products

Adding products to a shopping cart

Placing an order

Processing a payment

Adding product reviews

Saving items to a wishlist

An administrator role is also included to allow the management of products within the system.

Object-Oriented Design

The system is structured around several classes representing real-world entities within an online shopping platform.

Class	Attributes	Methods
Product	name, price	displayProduct()
Customer	name	registerCustomer()
ShoppingCart	-	addProduct()
Order	-	placeOrder()
Payment	-	makePayment()
Admin	-	addProduct()
Wishlist	-	addToWishlist()
Review	rating, comment	addReview()
Description of Classes

Product
Represents an item available for purchase. Stores product information such as the name and price.

Customer
Represents a user of the system who can register and interact with products.

ShoppingCart
Allows customers to add products they wish to purchase.

Order
Handles the process of placing an order after products are added to the cart.

Payment
Represents the process of completing payment for an order.

Admin
Provides functionality for managing products in the system.

OOP Concepts Demonstrated

This project demonstrates several key object-oriented programming concepts:

Encapsulation
Each class contains its own attributes and functions that operate on those attributes.

Modular Design
The system is divided into different classes, each representing a specific part of the system.

Object Interaction
Classes interact with each other to simulate the flow of an online shopping process.

Project Structure
Online-Shopping-System
│
├── main.cpp
└── README.md
Technologies Used

C++

Object-Oriented Programming (OOP)

Standard C++ Libraries

Purpose of the Project

This project was developed as part of a coursework exercise to demonstrate the application of Object-Oriented Programming concepts in C++ through the design of a simple real-world system.

Author

Faiza Hussein
BSc Actuarial Science
