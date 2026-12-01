#include <iostream> 
#include <string> 
using namespace std;
class Calculator {
public:
	int x, y;
	int add() { return x + y; }
	int sub() { return x - y; }
	int mul() { return x * y; }
	int div() { return x / y; }
};
int main() {
	Calculator c;
	c.x = 35;  c.y = 12;
	cout << c.add() << " " << c.sub() << " " << c.mul() << " " << c.div();
}