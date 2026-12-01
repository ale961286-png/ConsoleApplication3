#include <iostream>
using namespace std;

class Operation {
protected:
    int x, y;
    char sign;

public:
    Operation(int n1, int n2, char s) {
        x = n1;
        y = n2;
        sign = s;
    }

    int result() const {
        return 0;
    }

    void show() const {
        cout << x << " " << sign << " "
            << y << " = " << result() << endl;
    }
};

class Addition : public Operation {
public:
    Addition(int n1, int n2)
        : Operation(n1, n2, '+') {
    }

    int result() const {
        return x + y;
    }
};

class Multiplication : public Operation {
public:
    Multiplication(int n1, int n2)
        : Operation(n1, n2, 'x') {
    }

    int result() const {
        return x * y;
    }
};

int main() {
    Addition a(9, 3);
    Multiplication m(9, 3);

    a.show();
    m.show();

    return 0;
}