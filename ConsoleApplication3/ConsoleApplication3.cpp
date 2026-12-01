#include <iostream> 
#include <string> 
using namespace std;
class Calculator {
public:
	int x, y;
	// data 
	int add() {
		// action 
		return x + y;
	}
};
int main() {
	Calculator c;
	c.x = 8;  c.y = 2;
	cout << "8 + 2 = " << c.add();
}