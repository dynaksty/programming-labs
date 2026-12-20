#pragma once

#include "Weapon.h"

class MagicWeapon : public Weapon {
private:
    int extraDamage;

public:
    MagicWeapon(const std::string& name, int damage, double weight,
                WeaponType type, int extraDamage);
    MagicWeapon();

    int GetExtraDamage() const;
    int GetDamage() const override;
    void Attack() override;
};
