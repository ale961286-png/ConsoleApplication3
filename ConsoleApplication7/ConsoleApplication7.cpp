#include <iostream>
using namespace std;

class Calculator {
    int x = 0, y = 0;

public:
    void setNumbers(int n1, int n2);

    int add() const;

    int sub() const;
};

void Calculator::setNumbers(int n1, int n2) {
    x = n1;
    y = n2;
}

int Calculator::add() const {
    return x + y;
}

int Calculator::sub() const {
    return x - y;
}

int main() {
    Calculator obj;

    obj.setNumbers(25, 9);

    cout << obj.add() << " " << obj.sub();

    return 0;
}