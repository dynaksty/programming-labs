#include <iostream>
#include "Weapon.h"
#include "OrdinaryWeapon.h"
#include "MagicWeapon.h"
#include "SingleUseWeapon.h"
#include "Characteristic.h"
#include "Player.h"
#include "WeaponHands.h"
#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    cout << boolalpha;

    cout << "--- Задание 1 ---" << endl;

    OrdinaryWeapon sword("Меч", 20, 2.0, WeaponType::ONEHANDED);
    OrdinaryWeapon axe("Топор", 35, 5.0, WeaponType::TWOHANDED);
    OrdinaryWeapon bow("Лук", 15, 1.5, WeaponType::BOW);
    SingleUseWeapon crossbow;
    MagicWeapon defaultMagic;
    MagicWeapon magic("Магический лук", 15, 2.5, WeaponType::BOW, 30);

    const Weapon* weapons[] = {&sword, &axe, &bow, &crossbow};
    for (const Weapon* weapon : weapons) {
        cout << weapon->GetName() << " — ";
        WeaponType type = weapon->GetType();
        if (type == WeaponType::ONEHANDED) {
            cout << "Одноручное оружие" << endl;
        } else if (type == WeaponType::TWOHANDED) {
            cout << "Двуручное оружие" << endl;
        } else if (type == WeaponType::BOW) {
            cout << "Лук" << endl;
        } else if (type == WeaponType::CROSSBOW) {
            cout << "Арбалет" << endl;
        }
    }

    Player player{1, "test_player", "demo_password"};
    player.Print();

    cout << "Магическое оружие по умолчанию:" << endl;
    defaultMagic.Print();
    cout << "Дополнительный урон: " << defaultMagic.GetExtraDamage() << endl;

    cout << "Магическое оружие с параметрами:" << endl;
    magic.Print();
    cout << "Дополнительный урон: " << magic.GetExtraDamage() << endl;
    cout << "Слишком тяжелое при лимите 2: " << magic.IsTooHeavy(2) << endl;
    cout << "Суммарный вес с мечом: " << magic.TotalWeight(sword) << endl;
    cout << "Вес с добавкой 1.5: " << magic.TotalWeight(1.5) << endl;
    int baseDamage = magic.Weapon::GetDamage();
    magic.SetDamage(20);
    cout << "Урон после SetDamage(20): " << magic.GetDamage() << endl;
    magic.SetDamage(baseDamage);

    cout << "\n--- Задание 2 ---" << endl;
    Weapon& baseRef = magic;
    cout << "Базовый урон: " << magic.Weapon::GetDamage() << endl;
    cout << "Полный урон через ссылку Weapon: " << baseRef.GetDamage() << endl;
    Characteristic character(12);
    cout << "Сумма силы и полного урона: " << character.GetDamage(magic) << endl;
    cout << "magic > sword: " << (magic > sword) << endl;
    cout << "sword < magic: " << (sword < magic) << endl;
    cout << "magic < axe: " << (magic < axe) << endl;
    cout << "axe > defaultMagic: " << (axe > defaultMagic) << endl;
    cout << "sword < axe: " << (sword < axe) << endl;

    cout << "\n--- Задание 3 ---" << endl;

#ifdef CHECK_ABSTRACT_ERROR
    Weapon impossible;
#endif

    baseRef.Attack();

    cout << "Одноразовое оружие использовано: " << crossbow.IsUsed() << endl;
    crossbow.Attack();
    cout << "Одноразовое оружие использовано: " << crossbow.IsUsed() << endl;
    crossbow.Attack();

    WeaponHands<OrdinaryWeapon, MagicWeapon> hands(sword, magic);
    cout << "Левая рука: " << hands.GetLeft().GetName()
         << ", правая рука: " << hands.GetRight().GetName() << endl;
    hands.SetLeft(axe);
    hands.SetRight(defaultMagic);
    cout << "После SET: " << hands.GetLeft().GetName()
         << ", " << hands.GetRight().GetName() << endl;

    WeaponHands<int, int> ids(101, 202);
    cout << "ID оружия: " << ids.GetLeft() << ", " << ids.GetRight() << endl;
    ids.SetLeft(303);
    ids.SetRight(404);
    cout << "ID после SET: " << ids.GetLeft() << ", " << ids.GetRight() << endl;

    WeaponHands<MagicWeapon, int> mixed(magic, 505);
    cout << "Смешанный шаблон: " << mixed.GetLeft().GetName()
         << ", ID: " << mixed.GetRight() << endl;
    mixed.SetLeft(defaultMagic);
    mixed.SetRight(606);
    cout << "Смешанный после SET: " << mixed.GetLeft().GetName()
         << ", ID: " << mixed.GetRight() << endl;

    return 0;
}
