#include <iostream>
using namespace std;

class Enemy {
private:
    int hp;

public:
    Enemy(int startingHp) : hp{startingHp} {}
    void TakeDamage(int damage) { hp -= damage; }
    int GetHp() const { return hp; }
};

int main() {
    Enemy original{100};
    Enemy copy = original;       // Отдельный Enemy с теми же данными.
    Enemy& alias = original;     // Другое имя для original.
    copy.TakeDamage(10);
    alias.TakeDamage(20);

    cout << original.GetHp() << '\n'; // 80
    cout << copy.GetHp() << '\n';     // 90
}

// Почему у original и copy разные значения hp?
