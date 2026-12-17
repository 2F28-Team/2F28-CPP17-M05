#include <iostream>
using namespace std;

class Enemy {
private:
    int hp = 100;

public:
    void TakeDamage(int damage) { hp -= damage; }
    int GetHp() const { return hp; }
};

int main() {
    Enemy guard;
    guard.TakeDamage(15);
    cout << guard.GetHp() << '\n';
    // guard.hp = 300; // private: снаружи обратиться нельзя.
}

// Через какие открытые методы можно изменить и прочитать hp?
