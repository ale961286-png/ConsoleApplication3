#include <iostream>
using namespace std;

class Calculator {
    int x, y;

public:
    Calculator(int n1 = 0, int n2 = 0) {
        x = n1;
        y = n2;
    }

    int add() const {
        return x + y;
    }
};

int main() {
    Calculator machines[3] = {
        Calculator(3, 4),
        Calculator(6, 5),
        Calculator(8, 7)
    };

    int total = 0;

    for (int i = 0; i < 3; i++) {
        cout << "Machine[" << i << "] = "
            << machines[i].add() << endl;

        total += machines[i].add();
    }

    cout << "Total = " << total;

    return 0;
}