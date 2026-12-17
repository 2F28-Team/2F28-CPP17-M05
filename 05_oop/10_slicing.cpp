#include <iostream>
using namespace std;

class Enemy {
public:
    virtual void ShowInfo() const { cout << "Обычный враг\n"; }
};

class Boss : public Enemy {
public:
    void ShowInfo() const override { cout << "Босс\n"; }
};

void ByValue(Enemy enemy) {
    enemy.ShowInfo(); // Получили копию только части Enemy.
}

void ByReference(const Enemy& enemy) {
    enemy.ShowInfo(); // Смотрим на исходный Boss.
}

int main() {
    Boss boss;
    ByValue(boss);     // Обычный враг
    ByReference(boss); // Босс
}

// Почему virtual не спасает при передаче объекта Boss в ByValue?
