#include<iostream>
using namespace std;

template<class T>
class Calculator
{
	T a, b;
	public:

	void accept()
	{
		cout << "Enter the value of a: ";
		cin >> a;
		cout << "Enter the value of b: ";
		cin >> b;
	}

	T add()
	{
		return a + b;
	}

	void display()
	{
		cout << "Sum of the numbers entered: " << add() << endl;
	}
};

int main()
{
	cout << "using int: " << endl;
	Calculator<int> icalc;
	icalc.accept();
	icalc.display();

	cout << "using float: " << endl;
	Calculator<float> fcalc;
	fcalc.accept();
	fcalc.display();

	return 0;
}
