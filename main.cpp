/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/

// CHANGE IMPELMENTATION - DERIVATIVE OF DUNGEON IMPLEMENTATION CHANGES
// CREATE ROOM - SIMPLY CREATE. ADD ROOM TO DUNGEON - ADD TO DUNGEON'S DYNAMIC ARRAY. CONNECT ROOM - CONNECT THE ROOMS INSIDE THE DUNGEON ARRAY ONE TO EACH OTHER


#include "Character.hpp"
#include "Dungeon.hpp"
#include "Room.hpp"
#include "Monster.hpp"
#include "Item.hpp"
#include "Mage.hpp"
#include "Warrior.hpp"
#include "Thief.hpp"
#include "Potion.hpp"
#include "Sword.hpp"
#include "Shield.hpp"
#include <iostream>
#include <fstream>
#include <cstring>
#include <string>
#define inDebugMode 0
bool gameStarted = false;
using namespace std;

int main(int argc, char* argv[]) {

    if(argc < 2) {
        cout << "Error: No input file provided." << endl;
        return 1;
    }

    ifstream inputFile(argv[1]);
    if(!inputFile) {
        cout << "Error: Could not open file " << argv[1] << endl;
        return 1;
    }

    Room* createdRooms[100];
    int createdRoomCount = 0;
    string line;
    Dungeon dungeon; 
    Character* player = nullptr;
    Room* currentRoom = nullptr;
    while(getline(inputFile, line)) {

        if(line.find("//",0) == 0) continue;

        string::size_type commentPos = line.find("//");
        if(commentPos != string::npos) {
            line = line.substr(0, commentPos); // Remove inline comments
        }

        if(line.empty()) {
            continue; // Skip lines that became empty after removing comments
        }

        char buffer[256];
        strcpy(buffer, line.c_str());

        char* tokens[10];
        int count = 0;

        char* token = strtok(buffer, " ");
        
        while(token != NULL && count < 10) {
            tokens[count++] = token;
            token = strtok(NULL, " ");
            }
        if ((strcmp(tokens[0], "Create") == 0) && (strcmp(tokens[1], "Character") == 0)) {
            if (gameStarted)
                continue;
            const char* name = tokens[2];
            int health = atoi(tokens[3]);
            int strength = atoi(tokens[4]);
            int defense = atoi(tokens[5]);
            player = new Character(name, health, strength, defense);
            if (inDebugMode)
            cout << "Created Character: " << name << endl;
        }
        else if ((strcmp(tokens[0], "Create") == 0) && (strcmp(tokens[1], "Room") == 0)) {
            if (gameStarted)
                continue;
            Room* newRoom = new Room(tokens[2]);
            createdRooms[createdRoomCount++] = newRoom;
            if (inDebugMode)
            cout << "Created Room: " << tokens[2] << endl;
        }
        else if ((strcmp(tokens[0], "Set") == 0) && (strcmp(tokens[1], "StartRoom") == 0)) {
            if (gameStarted)
                continue;
            Room* room = dungeon.findRoomByName(tokens[2]);
            if (room) {
                if(inDebugMode)
                cout << "Set Start Room: " << tokens[2] << endl;
                dungeon.setStartRoom(room);
            }
        if (!room) {
            for (int i = 0; i < createdRoomCount; i++) {
                if (strcmp(createdRooms[i]->getName(), tokens[2]) == 0) {
                    room = createdRooms[i];
                    break;
                }
            }
        }
        if (room) {
            dungeon.setStartRoom(room);
            if(inDebugMode)
            cout << "Set Start Room: " << tokens[2] << endl;
        }
        }
        else if ((strcmp(tokens[0], "Add") == 0) && (strcmp(tokens[1], "Room") == 0)) {
            if (gameStarted)
                continue;
            const char* roomName = tokens[2];
            Room* roomToAdd = nullptr;
            for (int i = 0; i < createdRoomCount; i++) {
                if (strcmp(createdRooms[i]->getName(), roomName) == 0) {
                    roomToAdd = createdRooms[i];
                    break;
                }
            }
            if (roomToAdd) {
                dungeon.addRoom(roomToAdd);
            }
        }
        else if ((strcmp(tokens[0], "Connect") == 0)) { 
            if (gameStarted)
                continue;
            Room* room1 = dungeon.findRoomByName(tokens[1]);
            Room* room2 = dungeon.findRoomByName(tokens[2]);
            if (room1 && room2) {
                if (strcmp(tokens[3], "North") == 0) {
                    room1->connectNorth(room2);
                    room2->connectSouth(room1);
                }
                else if (strcmp(tokens[3], "South") == 0) {
                    room1->connectSouth(room2);
                    room2->connectNorth(room1);
                }
                else if (strcmp(tokens[3], "East") == 0) {
                    room1->connectEast(room2);
                    room2->connectWest(room1);
                }
                else if (strcmp(tokens[3], "West") == 0) {
                    room1->connectWest(room2);
                    room2->connectEast(room1);
                }
                if(inDebugMode)
                cout << "Connected " << tokens[1] << " to " << tokens[2] << " via " << tokens[3] << endl;
            }
            else {
                if(inDebugMode)
                cout << "One or both rooms not found: " << tokens[1] << ", " << tokens[2] << endl;
            }   
        }
        else if ((strcmp(tokens[0], "Place") == 0) && (strcmp(tokens[1], "Item") == 0)) {
            if (gameStarted)
                continue;
            Item *item = new Item(tokens[2], atoi(tokens[4]), atoi(tokens[5]), atoi(tokens[6]));
            Room* room = dungeon.findRoomByName(tokens[3]);
            if (room) {
                room->setItem(item);
                if(inDebugMode)
                cout << "Placed Item: " << tokens[2] << " in Room: " << tokens[3] << endl;
            }
        }
        else if ((strcmp(tokens[0], "Place") == 0) && (strcmp(tokens[1], "Monster") == 0)) {
            if (gameStarted)
                continue;
            Monster *monster = new Monster(tokens[2], atoi(tokens[4]), atoi(tokens[5]), atoi(tokens[6]));
            Room* room = dungeon.findRoomByName(tokens[3]);
            if (room) {
                room->setMonster(monster);
                if(inDebugMode)
                cout << "Placed Monster: " << tokens[2] << " in Room: " << tokens[3] << endl;
            }
        }
        else if ((strcmp(tokens[0], "Enter") == 0) && (strcmp(tokens[1], "Dungeon") == 0)) {
            if (player && dungeon.getStartRoom()) {
                if (gameStarted)
                    continue;
                if (player && dungeon.getStartRoom())
                currentRoom = dungeon.getStartRoom();
                cout << player->getName() << " enters the Dungeon" << endl;
                gameStarted = true;
            }
        }
        else if (strcmp(tokens[0], "Move") == 0) {
            if (!currentRoom) {
                cout << "Character is not in any room." << endl;
                continue;
            }
            Room* nextRoom = nullptr;
            if (strcmp(tokens[2], "North") == 0) {
                nextRoom = currentRoom->getNorth();
                if (nextRoom)
                currentRoom = nextRoom;
                cout << player->getName() << " moves North" << " to " << nextRoom->getName() << endl;
            }
            else if (strcmp(tokens[2], "South") == 0) {
                nextRoom = currentRoom->getSouth();
                if (nextRoom)
                currentRoom = nextRoom;
                cout << player->getName() << " moves South" << " to " << nextRoom->getName() << endl;
            }
            else if (strcmp(tokens[2], "East") == 0) {
                nextRoom = currentRoom->getEast();
                if (nextRoom)
                currentRoom = nextRoom;
                cout << player->getName() << " moves East" << " to " << nextRoom->getName() << endl;
            }
            else if (strcmp(tokens[2], "West") == 0) {
                nextRoom = currentRoom->getWest();
                if (nextRoom)
                currentRoom = nextRoom;
                cout << player->getName() << " moves West" << " to " << nextRoom->getName() << endl;
            }
            else {
                cout << "Cannot move in that direction from Room: " << currentRoom->getName() << endl;
            }
        }
        else if (strcmp(tokens[0], "Fight") == 0) {
            if (!currentRoom || !currentRoom->getMonster()) {
                cout << "No monster to fight in the current room." << endl;
                continue;
            }
            Monster* monster = currentRoom->getMonster();
            cout << player->getName() << " fights " << tokens[2];
            while (player->isAlive() && !monster->isDefeated()) {
                player->attack(*monster);
                if (monster->isDefeated()) {
                    cout << ": Victory" << endl;
                    currentRoom->setMonster(nullptr);
                    delete monster;
                    break;
                }
                monster->attack(*player);
                if (!player->isAlive()) {
                    cout << ": Lose" << endl;
                    break;
                }
        }
        }
        else if (strcmp(tokens[0], "PickUp") == 0) {
            if (!currentRoom || !currentRoom->getItem()) {
                cout << "No item to pick up in the current room." << endl;
                continue;
            }
            Item* item = currentRoom->getItem();
            *player += *item;
            cout << player->getName() << " picks up " << item->getName() << endl;
            currentRoom->setItem(nullptr);
            delete item;
        }
        else {
            cout << "UNKNOWN COMMAND" << endl;
        }
    }
    cout << player->getName() << "'s final stats:" << endl
        << " Health: " << player->getHealth() << endl
        << " Strength: " << player->getStrength() << endl
        << " Defense: " << player->getDefense() << endl;
        // Item inventory - no listing implemented??
if (player) delete player;
cout << endl;
inputFile.close();

    return 0;
}