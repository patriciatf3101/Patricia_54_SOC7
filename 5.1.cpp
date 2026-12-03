#include<iostream>
using namespace std;

template<class T>
T maximum(T a, T b)
{
	if (a < b)
	{
		return b;
	}
	else
	{
		return a;
	}
}

template<class T>
T minimum(T x, T y)
{
	if (x < y)
	{
		return x;
	}
	else
	{
		return y;
	}
}

template<class T>
void swap(T p, T q)
{
	cout << "Original nos: [i] " << p << " and [ii] " << q << endl;
	T temp;
	temp = q;
	q = p;
	p = temp;
	cout << "Swapped nos: [i] " << p << " and [ii] " << q << endl;
}

int main()
{
	cout << "using integer: " << endl;
	cout << "Max: " << maximum(2, 5) << endl;
	cout << "Min: " << minimum(2, 5) << endl;
	swap(2, 5);

	cout << "using float: " << endl;
	cout << "Max: " << maximum(3.14, 1.96) << endl;
	cout << "Min: " << minimum(3.14, 1.96) << endl;
	swap(3.14, 1.96);
	return 0;
}
