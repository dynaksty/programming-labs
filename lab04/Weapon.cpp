#include "Weapon.h"
#include <iostream>

Weapon::Weapon(const std::string& name, int damage, double weight)
    : name(name), damage(damage), weight(weight) {
}

Weapon::Weapon() : Weapon("Меч", 10, 2.5) {
}

Weapon::~Weapon() {
    std::cout << "Удаляется оружие: ";
    Print();
}

void Weapon::Print() const {
    std::cout << "Название: " << name
              << ", урон: " << damage
              << ", вес: " << weight << std::endl;
}

const std::string& Weapon::GetName() const {
    return name;
}

int Weapon::GetDamage() const {
    return damage;
}

double Weapon::GetWeight() const {
    return weight;
}

void Weapon::SetDamage(int newDamage) {
    damage = newDamage;
}

bool Weapon::IsTooHeavy(double maxWeight) const {
    return maxWeight < weight;
}

double Weapon::TotalWeight(const Weapon& other) const {
    return TotalWeight(other.weight);
}

double Weapon::TotalWeight(double otherWeight) const {
    return weight + otherWeight;
}
