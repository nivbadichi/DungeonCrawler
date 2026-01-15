/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/


#pragma once
#include "Character.hpp"

class Mage : public Character {
public:
    Mage(const char* name);

    virtual ~Mage();

    virtual void attack(Monster& target) override;
};
