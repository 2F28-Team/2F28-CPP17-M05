#include <iostream>
using namespace std;

class Enemy {
public:
    virtual void Attack() const = 0; // У просто Enemy нет готовой атаки.
};

class Boss : public Enemy {
public:
    void Attack() const override { cout << "Босс бьёт молотом\n"; }
};

void MakeAttack(const Enemy& enemy) {
    enemy.Attack();
}

int main() {
    Boss boss;
    MakeAttack(boss);
    // Enemy enemy; // Так нельзя: Attack() у Enemy не реализован.
}

// Когда лучше дать Enemy обычную реализацию Attack(), вместо записи = 0?
