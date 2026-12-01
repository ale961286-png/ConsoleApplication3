#include <iostream>
using namespace std;

class Calculator {
    int x, y;

    static int done;

public:
    Calculator(int n1, int n2) {
        x = n1;
        y = n2;
    }

    void compute(char key) {
        cout << x << " " << key << " " << y << " = ";

        switch (key) {
        case '+':
            cout << x + y;
            break;

        case '-':
            cout << x - y;
            break;

        case '*':
            cout << x * y;
            break;

        case '/':
            if (y == 0)
                cout << "error";
            else
                cout << x / y;
            break;

        case '%':
            if (y == 0)
                cout << "error";
            else
                cout << x % y;
            break;

        default:
            cout << "unknown key";
        }

        cout << endl;
        done++;
    }

    static int getDone() {
        return done;
    }
};

int Calculator::done = 0;

int main() {
    Calculator obj(23, 4);

    char keys[5] = { '+', '-', '*', '/', '%' };

    for (int i = 0; i < 5; i++) {
        obj.compute(keys[i]);
    }

    cout << Calculator::getDone()
        << " operations";

    return 0;
}