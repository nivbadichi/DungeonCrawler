/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#include "Potion.hpp"
#include <cstring>

Potion::Potion(const char* name)
    : Item((char*)name, 15, 0, 0)   // +15 health
{}

