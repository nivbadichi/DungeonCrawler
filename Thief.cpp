/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/

#include "Thief.hpp"
#include "Monster.hpp"   // required for target.defend()

Thief::Thief(const char* name)
    : Character(name, 100, 5, 10)   // Strength reduced by 5
{}

Thief::~Thief() {}

void Thief::attack(Monster& target)
{
    // Thief attacks twice
    target.defend(strength);
    target.defend(strength);
}
