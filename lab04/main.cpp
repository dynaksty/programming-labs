#include <iostream>
#include "Weapon.h"
#include "Characteristic.h"
#include "MyMath.h"
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    cout << "--- Задание 1. Конструкторы ---" << endl;
    Weapon sword;
    Weapon axe("Топор", 25, 5.0);
    sword.Print();
    axe.Print();

    cout << "\n--- Задание 2. Деструктор и методы ---" << endl;
    {
        Weapon bow("Лук", 15, 1.5);
        bow.Print();

        Weapon* hammer = new Weapon("Молот", 40, 8.0);
        hammer->Print();

        cout << "Удаление динамического объекта:" << endl;
        delete hammer;
        hammer = nullptr;

        cout << "Выход из блока: удаление обычного объекта." << endl;
    }

    cout << boolalpha;
    cout << "Топор слишком тяжелый при лимите 3: "
         << axe.IsTooHeavy(3.0) << endl;
    cout << "Топор слишком тяжелый при лимите 5: "
         << axe.IsTooHeavy(5.0) << endl;
    cout << "Топор слишком тяжелый при лимите 6: "
         << axe.IsTooHeavy(6.0) << endl;

    cout << "Суммарный вес топора и меча: "
         << axe.TotalWeight(sword) << endl;
    cout << "Вес топора + 3: " << axe.TotalWeight(3.0) << endl;

    cout << "\n--- Задание 3. Метод из Weapon.cpp ---" << endl;
    axe.Print();

    cout << "\n--- Задание 4. Геттеры, сеттер, friend и static ---" << endl;
    cout << "Название: " << axe.GetName() << endl;
    cout << "Урон до изменения: " << axe.GetDamage() << endl;
    cout << "Вес: " << axe.GetWeight() << endl;

    axe.SetDamage(30);
    cout << "Урон после изменения: " << axe.GetDamage() << endl;

    Characteristic character(12);
    cout << "Сумма силы и урона: " << character.GetDamage(axe) << endl;

    cout << "Add(8, 2) = " << MyMath::Add(8, 2) << endl;
    cout << "Sub(8, 2) = " << MyMath::Sub(8, 2) << endl;
    cout << "Mult(8, 2) = " << MyMath::Mult(8, 2) << endl;
    cout << "Div(8, 2) = " << MyMath::Div(8, 2) << endl;

    cout << "Количество вызовов MyMath: " << MyMath::GetCallCount() << endl;

    return 0;
}
