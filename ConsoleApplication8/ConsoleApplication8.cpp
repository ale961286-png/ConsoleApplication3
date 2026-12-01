#include <iostream>
using namespace std;

class Calculator {
    int x, y;

public:
    Calculator() {
        x = 0;
        y = 0;
        cout << "Calculator(0,0) started" << endl;
    }

    Calculator(int n1, int n2) {
        x = n1;
        y = n2;
        cout << "Calculator("
            << x << "," << y << ") started" << endl;
    }

    ~Calculator() {
        cout << "Calculator("
            << x << "," << y << ") ended" << endl;
    }

    int add() const {
        return x + y;
    }
};

int main() {
    Calculator first;
    Calculator second(8, 6);

    cout << first.add() << " "
        << second.add() << endl;

    return 0;
}