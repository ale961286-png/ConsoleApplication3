#include <iostream> 
#include <string> 
using namespace std;
class Calculator {
private:
	int j = 0, k = 0;
public:
	void setNumbers(int x, int y) { j = x;  k = y; }
	int getA() const { return j; }
	int getB() const { return k; }
	int add() const { return j + k; }
};
int main() {
	Calculator c;
	c.setNumbers(4,8);
	cout << "j = " << c.getA() << ", k = " << c.getB() << endl;
	cout << "sum = " << c.add();
}