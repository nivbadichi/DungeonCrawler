/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/


#include "Character.hpp"
#include "Monster.hpp"
#include <string>  
#include <cstring>
#include <iostream>



// Constructors, Destructor, and Assignment Operator

Monster::Monster() : name(nullptr), health(0), strength(0), defense(0) {}

Monster::Monster(const char* n, int h, int s, int d) 
    : health(h), strength(s), defense(d) {
    if (n == nullptr) {
        name = nullptr;
        return;
    }
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

Monster::Monster(const Monster& other) //copy constructor
    : health(other.health), strength(other.strength), defense(other.defense) {
    if (other.name) {
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
    } else {
        name = nullptr;
    }
}

Monster& Monster::operator=(const Monster& other) {
    if (this != &other) {
        delete[] name;
        if (other.name) {
            name = new char[strlen(other.name) + 1];
            strcpy(name, other.name);
        } else {
            name = nullptr;
        }
        health = other.health;
        strength = other.strength;
        defense = other.defense;
    }
    return *this;
}
Monster::~Monster() {
    delete[] name;
}


// Getters and Setters

int Monster::getHealth() const {
    return health;
}

int Monster::getStrength() const {
    return strength;
}

int Monster::getDefense() const {
    return defense;
}

void Monster::setHealth(int h) {
    health = h;
}

void Monster::setStrength(int s) {
    strength = s;
}

void Monster::setDefense(int d) {
    defense = d;
}

bool Monster::isDefeated() const {
    return health <= 0;
}

// Combat Methods

void Monster::defend(int damage) {
    int actual = damage - defense;
    if (actual < 0) actual = 0;
    health -= actual;
}

void Monster::attack(Character& target) {
    target.defend(strength);
}
