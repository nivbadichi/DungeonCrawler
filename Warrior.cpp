/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/

#include "Warrior.hpp"
#include "Monster.hpp"   

Warrior::Warrior(const char* name)
    : Character(name, 120, 10, 15)   // HP +20, Defense +5
{}

Warrior::~Warrior() {}

void Warrior::attack(Monster& target)
{
    target.defend(strength);
}
