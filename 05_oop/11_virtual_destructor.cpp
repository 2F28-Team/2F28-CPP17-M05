#include <iostream>
using namespace std;

class Enemy {
public:
    virtual ~Enemy() { cout << "Уничтожена часть Enemy\n"; }
};

class Boss : public Enemy {
public:
    ~Boss() override { cout << "Уничтожена часть Boss\n"; }
};

int main() {
    Enemy* target = new Boss;
    delete target; // Сначала ~Boss(), затем ~Enemy().
}

// Для какого случая нужен виртуальный деструктор Enemy?
