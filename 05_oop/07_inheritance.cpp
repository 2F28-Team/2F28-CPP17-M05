#include <iostream>
#include <string>
using namespace std;

class Enemy {
private:
    string name;
    int hp;

public:
    Enemy(string enemyName, int startingHp)
        : name{enemyName}, hp{startingHp} {}

    void ShowInfo() const { cout << name << ": " << hp << " HP\n"; }
};

class Boss : public Enemy {
public:
    Boss(string bossName) : Enemy{bossName, 500} {
        // Enemy создал свою часть объекта до этого тела.
    }
};

int main() {
    Boss boss{"Страж цитадели"};
    boss.ShowInfo(); // Открытый метод Enemy доступен у Boss.
}

// Почему вызов Enemy{bossName, 500} нельзя просто перенести внутрь тела Boss()?
