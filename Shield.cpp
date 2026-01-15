/*==================================
Created by Alex Tkachenkov & Niv Badichi - 207018904
====================================*/
#include "Shield.hpp"
#include <cstring>

Shield::Shield(const char* name)
    : Item((char*)name, 0, 0, 5)   // +5 defense
{}

