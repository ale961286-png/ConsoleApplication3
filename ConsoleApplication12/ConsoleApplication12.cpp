#include <iostream>
using namespace std;

class Calculator {
    int x, y;

public:
    Calculator(int x, int y) {
        this->x = x;
        this->y = y;
    }

    int add() const {
        return x + y;
    }

    bool biggerThan(const Calculator& other) const {
        return this->add() > other.add();
    }
};

int main() {
    Calculator first(7, 8);
    Calculator second(9, 4);

    if (first.biggerThan(second))
        cout << "First wins: " << first.add();
    else
        cout << "Second wins: " << second.add();

    return 0;
}