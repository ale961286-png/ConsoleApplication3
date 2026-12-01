#include <iostream>
using namespace std;

class Operation {
protected:
    int x, y;

public:
    Operation(int n1, int n2) {
        x = n1;
        y = n2;
    }

    int result() const {
        return 0;
    }
};

class Addition : public Operation {
public:
    Addition(int n1, int n2)
        : Operation(n1, n2) {
    }

    int result() const {
        return x + y;
    }
};

class Subtraction : public Operation {
public:
    Subtraction(int n1, int n2)
        : Operation(n1, n2) {
    }

    int result() const {
        return x - y;
    }
};

class Multiplication : public Operation {
public:
    Multiplication(int n1, int n2)
        : Operation(n1, n2) {
    }

    int result() const {
        return x * y;
    }
};

class Division : public Operation {
public:
    Division(int n1, int n2)
        : Operation(n1, n2) {
    }

    int result() const {
        return (y == 0) ? 0 : x / y;
    }
};

int main() {
    Addition a(24, 6);
    Subtraction s(24, 6);
    Multiplication m(24, 6);
    Division d(24, 6);

    cout << a.result() << " "
        << s.result() << " "
        << m.result() << " "
        << d.result();

    return 0;
}