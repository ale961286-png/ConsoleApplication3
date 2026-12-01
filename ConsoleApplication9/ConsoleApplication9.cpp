#include <iostream>
using namespace std;

class MathMachine {
    int x, y;

public:
    MathMachine(int n1, int n2) {
        x = n1;
        y = n2;
    }

    int mod() const {
        return x % y;
    }

    int power() const {
        int result = 1;

        for (int i = 0; i < y; i++) {
            result = result * x;
        }

        return result;
    }

    double average() const {
        return (x + y) / 2.0;
    }

    int max() const {
        return (x > y) ? x : y;
    }
};

int main() {
    MathMachine obj(5, 3);

    cout << obj.mod() << " "
        << obj.power() << " "
        << obj.average() << " "
        << obj.max();

    return 0;
}