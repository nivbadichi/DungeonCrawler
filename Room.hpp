/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#pragma once
#include <iostream>
#include "Item.hpp"

class Monster;

class Room {
private:
    char* name;
    Item* item;
    Monster* monster;
    Room* north;
    Room* south;
    Room* east;
    Room* west;
public:
    Room(); // Default constructor
    Room(const char* n); // Parameterized constructor
    ~Room(); // Destructor
    void setName(const char* n); // Setter for name
    void setItem(Item* it); // Setter for item
    void setMonster(Monster* mon); // Setter for monster
    void connectNorth(Room* room); // Connect north
    void connectSouth(Room* room); // Connect south
    void connectEast(Room* room); // Connect east
    void connectWest(Room* room); // Connect west
    Room* getNorth() const; // Getter for north
    Room* getSouth() const; // Getter for south
    Room* getEast() const; // Getter for east
    Room* getWest() const; // Getter for west
    Item* getItem() const; // Getter for item
    Monster* getMonster() const; // Getter for monster
    const char* getName() const; // Getter for name

};