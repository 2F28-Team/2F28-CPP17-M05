#include <iostream>
using namespace std;

class Enemy {
private:
    int hp = 100;

public:
    void TakeDamage(int damage) { hp -= damage; }
    void ShowInfo() { cout << "HP: " << hp << '\n'; }
};

int main() {
    Enemy guard;
    Enemy boss;
    guard.TakeDamage(20);
    guard.ShowInfo(); // 80: метод работает с guard.
    boss.ShowInfo();  // 100: у boss своё поле hp.
}

// Почему после guard.TakeDamage(20) здоровье boss не изменилось?
