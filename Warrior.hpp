/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#pragma once
#include "Character.hpp"

class Warrior : public Character {
public:
    Warrior(const char* name);

    virtual ~Warrior();

    virtual void attack(Monster& target) override;
};
