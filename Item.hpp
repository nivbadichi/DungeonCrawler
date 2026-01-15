/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#pragma once
#include <string>
#include <iostream>

class Item {
protected:
    char* name;
    int healthBoost;
    int strengthBoost;
    int defenseBoost;
public:
    // Constructors, Destructor, and Assignment Operator
    Item(); 
    Item(char* n, int hB, int sB, int dB); 
    virtual ~Item(); 
    // Getters
    char* getName() const; 
    int getHealthBoost() const; 
    int getStrengthBoost() const; 
    int getDefenseBoost() const; 
};