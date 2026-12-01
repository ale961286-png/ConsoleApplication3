#include <iostream>
using namespace std;

class Calculator {
    int x, y;

    static int counter;

public:
    Calculator(int n1, int n2) {
        x = n1;
        y = n2;
    }

    int add() {
        counter++;
        return x + y;
    }

    int sub() {
        counter++;
        return x - y;
    }

    static int getCounter() {
        return counter;
    }
};

int Calculator::counter = 0;

int main() {
    Calculator first(12, 5);
    Calculator second(7, 2);

    cout << first.add() << " "
        << first.sub() << " "
        << second.add() << endl;

    cout << "Operations done: "
        << Calculator::getCounter();

    return 0;
}