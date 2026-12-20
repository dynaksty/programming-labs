#pragma once

#include "Weapon.h"

class OrdinaryWeapon : public Weapon {
public:
    using Weapon::Weapon;

    void Attack() override;
};
