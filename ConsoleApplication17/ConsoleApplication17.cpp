#include <iostream>
using namespace std;

class BasicCalc {
protected:
    int x, y;

public:
    BasicCalc(int n1, int n2) {
        x = n1;
        y = n2;
        cout << "Basic ready" << endl;
    }

    int add() const {
        return x + y;
    }

    int sub() const {
        return x - y;
    }
};

class StandardCalc : public BasicCalc {
public:
    StandardCalc(int n1, int n2)
        : BasicCalc(n1, n2) {
        cout << "Standard ready" << endl;
    }

    int mul() const {
        return x * y;
    }

    int div() const {
        return (y == 0) ? 0 : x / y;
    }
};

class ScientificCalc : public StandardCalc {
public:
    ScientificCalc(int n1, int n2)
        : StandardCalc(n1, n2) {
        cout << "Scientific ready" << endl;
    }
};

int main() {
    ScientificCalc obj(10, 2);

    cout << obj.add() << " "
        << obj.mul();

    return 0;
}