#pragma once

#include <string>

class Characteristic;

class Weapon {
private:
    std::string name;
    int damage;
    double weight;

    friend class Characteristic;

public:
    Weapon(const std::string& name, int damage, double weight);
    Weapon();
    ~Weapon();
    void Print() const;

    const std::string& GetName() const;
    int GetDamage() const;
    double GetWeight() const;
    void SetDamage(int newDamage);

    bool IsTooHeavy(double maxWeight) const;

    double TotalWeight(const Weapon& other) const;
    double TotalWeight(double otherWeight) const;
};
