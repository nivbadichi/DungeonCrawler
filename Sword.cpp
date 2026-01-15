/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#include "Sword.hpp"
#include <cstring>

Sword::Sword(const char* name)
    : Item((char*)name, 0, 5, 0)   // +5 strength
{}

