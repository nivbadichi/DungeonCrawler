/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#pragma once
#include <iostream>

class Character;

class Monster {
    protected:
        char* name;
        int health;
        int strength;
        int defense;
    public:    
        // Constructors, Destructor, and Assignment Operator
        Monster(); 
        Monster(const char* n, int h, int s, int d);
        Monster(const Monster& other); 
        Monster& operator=(const Monster& other); 
        virtual ~Monster(); 

        // Getters and Setters
        void attack(Character& target); 
        bool isDefeated() const; 
        int getHealth() const; 
        int getStrength() const; 
        int getDefense() const; 
        void setHealth(int h); 
        void setStrength(int s); 
        void setDefense(int d); 

        // Combat Methods
        void defend(int damage); 
};
