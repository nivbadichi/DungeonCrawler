/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/


#include "Room.hpp"
#include "Item.hpp"
#include "Monster.hpp"
#include <cstring>
#include <iostream>

Room::Room() : name(nullptr), item(nullptr), monster(nullptr), 
               north(nullptr), south(nullptr), east(nullptr), west(nullptr) {}

Room::Room(const char* n) : item(nullptr), monster(nullptr), 
                       north(nullptr), south(nullptr), east(nullptr), west(nullptr) {
    name = new char[strlen(n) + 1];
    strcpy(name, n);
} 

Room::~Room() {
    delete[] name;
    if (item) {
        delete item;
    }
    if (monster) {
        delete monster;
    }
}

void Room::setName(const char* n) {
    if (n==nullptr) {
        delete[] name;
        name = nullptr;
        return;
    }
    delete[] name;
    name = new char[strlen(n) + 1];
    strcpy(name, n);
}
void Room::setItem(Item* it) {
    item = it;
}
void Room::setMonster(Monster* mon) {
    monster = mon;
}
void Room::connectNorth(Room* room) {
    north = room;
}
void Room::connectSouth(Room* room) {
    south = room;
}
void Room::connectEast(Room* room) {
    east = room;
}
void Room::connectWest(Room* room) {
    west = room;
}
Room* Room::getNorth() const {
    return north;
}
Room* Room::getSouth() const {
    return south;
}
Room* Room::getEast() const {
    return east;
}
Room* Room::getWest() const {
    return west;
}
Item* Room::getItem() const {
    return item;
}
Monster* Room::getMonster() const {
    return monster;
}
const char* Room::getName() const {
    return name;
}

