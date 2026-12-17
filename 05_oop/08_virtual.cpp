#include <iostream>
#include <string>
using namespace std;

class Enemy {
private:
    string name;

public:
    Enemy(string enemyName) : name{enemyName} {}

    virtual void ShowInfo() const {
        cout << "Имя: " << name << '\n';
    }
};

class Boss : public Enemy {
public:
    Boss(string bossName) : Enemy{bossName} {}

    void ShowInfo() const override {
        Enemy::ShowInfo(); // Вызываем версию родителя у этого же boss.
        cout << "Тип: босс\n";
    }
};

void PrintInfo(const Enemy& enemy) {
    enemy.ShowInfo(); // virtual выбирает метод по настоящему типу объекта.
}

int main() {
    Enemy guard{"Страж"};
    Boss boss{"Командир"};
    PrintInfo(guard);
    PrintInfo(boss);
}

// Чем Enemy::ShowInfo() внутри Boss отличается от вызова enemy.ShowInfo() в PrintInfo?
