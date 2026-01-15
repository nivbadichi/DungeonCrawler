/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#pragma once
#include <iostream>
#include <cstring>
#include "Item.hpp"


class Monster;

class Character {
protected:
    char* name;
    int health;
    int strength;
    int defense;

public:
    // Constructors, Destructor, and Assignment Operator
    Character(); 
    Character(const char* n, int h, int s, int d); 
    Character(const Character& other); 
    Character& operator=(const Character& other); 
    Character& operator+=(const Item& item); 
    virtual ~Character(); 

    // Getters
    const char* getName() const;
    int getHealth() const;
    int getStrength() const;
    int getDefense() const;

    // Setters
    void setName(const char* n);
    void setHealth(int h);
    void setStrength(int s);
    void setDefense(int d);

    // Combat Methods
    virtual void attack(Monster& target); 
    virtual void defend(int damage);
    
    // Status Check
    bool isAlive() const;  
};




