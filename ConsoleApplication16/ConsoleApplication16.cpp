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

    void print() const {
        cout << x << " " << sign << " " << y;
    }
};

class Multiplication : public Operation {
public:
    Multiplication(int n1, int n2)
        : Operation(n1, n2, 'x') {
    }

    void print() const {
        Operation::print();
        cout << " = " << x * y << endl;
    }
};

class Division : public Operation {
public:
    Division(int n1, int n2)
        : Operation(n1, n2, '/') {
    }

    void print() const {
        Operation::print();

        if (y == 0)
            cout << " = error" << endl;
        else
            cout << " = " << x / y << endl;
    }
};

int main() {
    Multiplication m(8, 7);
    Division d(20, 4);
    Division z(20, 0);

    m.print();
    d.print();
    z.print();

    return 0;
}