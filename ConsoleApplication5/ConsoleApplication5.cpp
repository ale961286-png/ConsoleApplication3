#include <iostream> 
#include <string> 
using namespace std;
class Calculator {
private:
	int m = 0, n = 1;
public:
	void setNumbers(int x, int y) { m = x;  n = y; }
	int add() { return m + n; }
	void div() {
		if (n == 0) cout << "Error: cannot divide by 0" << endl;
		else
			cout << m << " / " << n << " = " << m / n << endl;
	}
};
int main() {
	Calculator c;
	c.setNumbers(6, 2);  c.div();
	c.setNumbers(10, 0);  c.div();
}