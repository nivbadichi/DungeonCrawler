/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/

#include "Monster.hpp"
#include "Mage.hpp"
#include <cstring>

Mage::Mage(const char* name)
    : Character(name, 100, 20, 5)   // HP=100, Strength=20 (+10), Defense=5 (-5)
{}

Mage::~Mage() {}

void Mage::attack(Monster& target)
{
        target.defend(strength);
}
