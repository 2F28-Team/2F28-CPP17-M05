#include <iostream>
#include <string>
using namespace std;

class Weapon {
private:
    string name;

public:
    Weapon(string weaponName) : name{weaponName} {}
    void ShowInfo() const { cout << "Оружие: " << name << '\n'; }
};

class Enemy {
private:
    string name;
    Weapon weapon; // Оружие принадлежит этому врагу.

public:
    Enemy(string enemyName, string weaponName)
        : name{enemyName}, weapon{weaponName} {}

    void ShowInfo() const {
        cout << "Враг: " << name << '\n';
        weapon.ShowInfo(); // Метод сам выводит текст: его не надо писать после cout <<.
    }
};

int main() {
    Enemy guard{"Страж", "Меч"};
    guard.ShowInfo();
}

// Почему weapon{weaponName} указан до тела конструктора Enemy?
