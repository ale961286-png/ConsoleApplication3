
class Calculator {
public:
	int z, c;
	int add() { return z + c; }
	int mul() { return z * c; }
};
int main() {
	Calculator c1, c2;
	c1.z = 6;   c1.c = 9;
	c2.z = 28;  c2.c = 11;
	cout << "c1: " << c1.add() << " " << c1.mul() << endl;
	cout << "c2: " << c2.add() << " " << c2.mul() << endl;
}