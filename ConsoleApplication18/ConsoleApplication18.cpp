#include <iostream>
using namespace std;

class BasicCalc {
protected:
    int x, y;

public:
    BasicCalc(int n1, int n2) {
        x = n1;
        y = n2;
    }

    int add() const {
        return x + y;
    }
};

class StandardCalc : public BasicCalc {
public:
    StandardCalc(int n1, int n2)
        : BasicCalc(n1, n2) {
    }

    int mul() const {
        return x * y;
    }
};

class ScientificCalc : public StandardCalc {
public:
    ScientificCalc(int n1, int n2)
        : StandardCalc(n1, n2) {
    }

    int power() const {
        int result = 1;

        for (int i = 0; i < y; i++) {
            result *= x;
        }

        return result;
    }

    double percent() const {
        return x * y / 100.0;
    }
};

int main() {
    ScientificCalc obj(4, 3);

    cout << "add: " << obj.add() << endl;
    cout << "mul: " << obj.mul() << endl;
    cout << "power: " << obj.power() << endl;
    cout << "percent: " << obj.percent() << endl;

    return 0;
}