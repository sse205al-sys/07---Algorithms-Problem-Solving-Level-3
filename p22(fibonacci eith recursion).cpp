#include <iostream>
using namespace std;

void PrintFibonacciUsingLoop(int n ,int prev1,int prev2)
{
	int feb = 0;
	if (n > 0)
	{
		feb = prev2 + prev1;
		prev2 = prev1;
		prev1 = feb;
		cout << feb << "    ";
		PrintFibonacciUsingLoop(n - 1, prev1, prev2);
	}

}

int main()
{
	PrintFibonacciUsingLoop(10, 0, 1);
}