/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#pragma once
#include "Character.hpp"

class Thief : public Character {
public:
    Thief(const char* name);

    virtual ~Thief();

    virtual void attack(Monster& target) override;
};
