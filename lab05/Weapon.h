#pragma once

#include <string>

enum class WeaponType {
    ONEHANDED,
    TWOHANDED,
    BOW,
    CROSSBOW
};

class Characteristic;

class Weapon {
private:
    std::string name;
    int damage;
    double weight;
    WeaponType type;

    friend class Characteristic;

public:
    Weapon(const std::string& name, int damage, double weight, WeaponType type);
    Weapon();
    virtual ~Weapon();
    void Print() const;

    const std::string& GetName() const;
    virtual int GetDamage() const;
    double GetWeight() const;
    WeaponType GetType() const;
    void SetDamage(int newDamage);

    bool IsTooHeavy(double maxWeight) const;
    double TotalWeight(const Weapon& other) const;
    double TotalWeight(double otherWeight) const;

    bool operator>(const Weapon& other) const;
    bool operator<(const Weapon& other) const;

    virtual void Attack() = 0;
};
