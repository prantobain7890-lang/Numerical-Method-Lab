
#include<bits/stdc++.h>
using namespace std;
#define EPSILON 0.001
double func(double x)
{
	return x*x*x - x - 11;
}

// Prints root of func(x) with error of EPSILON
void bisection(double a, double b)
{
	if (func(a) * func(b) >= 0)
	{
		cout << "You have not assumed right a and b\n";
		return;
	}

	double c = a;
	while ((b-a) >= EPSILON)
	{
		// Find middle point
		c = (a+b)/2;

		// Check if middle point is root
		if (func(c) == 0.0)
			break;

		// Decide the side to repeat the steps
		else if (func(c)*func(a) < 0)
			b = c;
		else
			a = c;
	}
	cout << "The value of root is : " << c << endl;
}

int main()
{
	// Initial values assumed
	double a =2, b = 3;
	bisection(a, b);
	cout<<"Pranta Bain" << endl;
	cout<< "ID: 1250" << endl;
	return 0;
}

