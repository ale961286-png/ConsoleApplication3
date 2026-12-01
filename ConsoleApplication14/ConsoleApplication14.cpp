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

    void printQuestion() const {
        cout << x << " " << sign << " " << y << " = ";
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

int main() {
    Addition obj(18, 12);

    obj.printQuestion();

    cout << obj.result();

    return 0;
}