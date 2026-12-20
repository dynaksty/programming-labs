#pragma once

#include "Weapon.h"

class Characteristic {
private:
    int strength;

public:
    explicit Characteristic(int strength);
    int GetDamage(const Weapon& weapon) const;
};
