/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/

// CHANGE IMPELMENTATION - DYNAMIC ARRAY OF ROOMS, REALLOC EACH TIME NEEDED

#include <cstring>
#include "Dungeon.hpp"

Dungeon::Dungeon()
    : startRoom(nullptr), roomCount(0), capacity(4)
{
    rooms = new Room*[capacity];
}

Dungeon::~Dungeon()
{
    for (int i = 0; i < roomCount; i++)
        delete rooms[i];
    delete[] rooms;
}

void Dungeon::addRoom(Room* room)
{
    if (roomCount == capacity) {
        capacity *= 2;
        Room** newArr = new Room*[capacity];

        for (int i = 0; i < roomCount; i++)
            newArr[i] = rooms[i];

        delete[] rooms;
        rooms = newArr;
    }

    rooms[roomCount++] = room;
}

Room* Dungeon::findRoomByName(const char* name) const
{
    for (int i = 0; i < roomCount; i++) {
        if (rooms[i] && rooms[i]->getName() &&
            strcmp(rooms[i]->getName(), name) == 0)
        {
            return rooms[i];
        }
    }
    return nullptr;
}

void Dungeon::setStartRoom(Room* room)
{
    startRoom = room;
}

Room* Dungeon::getStartRoom() const
{
    return startRoom;
}
