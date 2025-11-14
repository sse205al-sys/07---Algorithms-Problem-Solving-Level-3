#include <iostream>
using namespace std;

void PrintFibonacciUsingLoop(short n)
{
	int feb = 0;
	int prev2=0,prev1 = 1;

	cout << "1    ";
	for (short i = 2; i <= n; i++)
	{
		feb = prev1 + prev2;
		cout << feb <<"    ";
		prev2 = prev1;
		prev1 = feb;
	}
}
int main()
{
	PrintFibonacciUsingLoop(10);
}