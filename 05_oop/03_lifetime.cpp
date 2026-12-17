#include <iostream>
#include <string>
using namespace std;

class Enemy {
private:
    string name;
    const int maxHp;

public:
    Enemy(string startName, int startingHp)
        : name{startName}, maxHp{startingHp} {
        cout << "Создан " << name << " с " << maxHp << " HP\n";
    }

    ~Enemy() { cout << "Уничтожен " << name << '\n'; }
};

int main() {
    cout << "До блока\n";
    {
        Enemy guard{"Страж", 100};
        // Здесь guard живёт; в конце блока вызовется деструктор.
    }
    cout << "После блока\n";
}

// Почему maxHp инициализируется после двоеточия, а не присваивается в теле конструктора?
