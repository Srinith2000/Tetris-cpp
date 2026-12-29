//
// Created by Srinith on 29-12-2026.
//

#include "random.h"

#include "raylib.h"

Random::Random() {
    getNumber();
}

int Random::getNumber() {
    return GetRandomValue(0,6);
}

