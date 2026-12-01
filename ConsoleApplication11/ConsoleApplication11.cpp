#include <iostream>
using namespace std;

class MathMachine {
    int number;

public:
    MathMachine(int n) {
        number = n;
    }

    void table(int limit) const {
        for (int i = 1; i <= limit; i++) {
            cout << number << " x " << i
                << " = " << number * i << endl;
        }
    }
};

int main() {
    MathMachine obj(9);

    obj.table(6);

    return 0;
}