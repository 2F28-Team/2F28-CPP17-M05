#include <iostream>
using namespace std;

class Enemy {
private:
    int id;

public:
    inline static int createdCount = 0;

    Enemy(int startingId) : id{startingId} { ++createdCount; }

    void Select(Enemy*& target) {
        target = this; // Адрес того объекта, на котором вызвали Select.
    }

    int GetId() const { return id; }
};

int main() {
    Enemy first{1};
    Enemy second{2};
    Enemy* target = nullptr;

    first.Select(target);
    cout << target->GetId() << '\n'; // 1
    second.Select(target);
    cout << target->GetId() << '\n'; // 2
    cout << Enemy::createdCount << '\n'; // 2 для всего класса, не для каждого объекта.
}

// Почему target меняется в main()? Хранит ли this выбранную цель после выхода из Select?
