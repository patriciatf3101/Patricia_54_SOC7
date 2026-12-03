#include<iostream>
using namespace std;

template<class T>
void swap(T a, T b)
{
	T max, min;
	cout << "Original numbers: " << a << " " << b << endl;

	if(a < b)
	{
		max = b;
		min = a;
		a = b;
		b = min;
	}
	else
	{
		max = a;
		min = b;
		b = a;
		a = min;
	}
	
	cout << "Maximum value: " << max << endl;
	cout << "Minimum value: " << min << endl;
	cout << "Swapped values: " << a << " " << b << endl;
}

int main()
{
	swap(2, 5);
	swap(3.14, 1.96);
	return 0;
}
