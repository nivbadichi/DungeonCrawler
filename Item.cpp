/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/


#include "Item.hpp"  
#include <cstring>
#include <iostream>
using namespace std;


Item::Item() : name(nullptr), healthBoost(0), strengthBoost(0), defenseBoost(0) {}

Item::Item(char* n, int hB, int sB, int dB) 
    : healthBoost(hB), strengthBoost(sB), defenseBoost(dB) {
        if (n == nullptr) {
            name = nullptr;
            return;
        }
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

Item::~Item() {
    delete[] name;
}

char* Item::getName() const {
    return name;
}

int Item::getHealthBoost() const {
    return healthBoost;
}
int Item::getStrengthBoost() const {
    return strengthBoost;
}
int Item::getDefenseBoost() const {
    return defenseBoost;
}

