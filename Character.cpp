/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/


#include "Character.hpp"  
#include <cstring>
#include <iostream>
#include "Monster.hpp"



Character::Character() : name(nullptr), health(0), strength(0), defense(0) {}

Character::Character(const char* n, int h, int s, int d) 
    : health(h), strength(s), defense(d) {
    if (n == nullptr) {
        name = nullptr;
        return;
    }
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

Character& Character::operator=(const Character& other) {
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

Character& Character::operator+=(const Item& item) {
    strength += item.getStrengthBoost();
    defense += item.getDefenseBoost();
    health += item.getHealthBoost();
    return *this;
}


Character::Character(const Character& other) 
    : health(other.health), strength(other.strength), defense(other.defense) {
    if (other.name) {
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
    } else {
        name = nullptr;
    }
}


Character::~Character() {
    delete[] name;
}

const char* Character::getName() const {
    return name;
}

int Character::getHealth() const {
    return health;
}

int Character::getStrength() const {
    return strength;
}

int Character::getDefense() const {
    return defense;
}

void Character::setName(const char* n) {
    if (n==nullptr) {
        delete[] name;
        name = nullptr;
        return;
    }
    delete[] name;
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}

void Character::setHealth(int h) {
    health = h;
}

void Character::setStrength(int s) {
    strength = s;
}

void Character::setDefense(int d) {
    defense = d;
}

bool Character::isAlive() const {
    return health > 0;
}


void Character::attack(Monster& target) {
    target.defend(strength);
}

void Character::defend(int damage) {
    int actual = damage - defense;
    if (actual < 0) actual = 0;
    health -= actual;
}
