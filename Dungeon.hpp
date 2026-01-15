/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/

// CHANGE IMPELMENTATION - DYNAMIC ARRAY OF ROOMS, REALLOC EACH TIME NEEDED
#pragma once
#include "Room.hpp"
#include <cstring>

class Dungeon {
private:
    Room* startRoom;
    Room** rooms;      // dynamic array of room pointers
    int roomCount;     // number of rooms currently stored
    int capacity;      // current capacity of the array

public:
    // Constructor and Destructor
    Dungeon();
    ~Dungeon();
    // Methods to manage rooms
    void addRoom(Room* room);
    Room* findRoomByName(const char* name) const;
    // Getter and Setter for startRoom
    void setStartRoom(Room* room);
    Room* getStartRoom() const;
};
