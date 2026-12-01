#include <iostream> 
#include <string> 
using namespace std;
class Calculator {
public:
    int g, b;
    void showAll() {
        cout << g << " + " << b << " = " << g + b << endl;
        cout << g << " - " << b << " = " << g - b << endl;
        cout << g << " * " << b << " = " << g * b << endl;
        cout << g << " / " << b << " = " << g / b << endl;

    }
};
int main() {
    Calculator c;
    c.g = 22;  c.b = 7;
    c.showAll();
}