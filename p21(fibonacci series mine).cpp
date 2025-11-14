#include <iostream>
using namespace std;

void PrintFibonacciUsingLoop(int arr[], int n)
{
	arr[0] = 1;
	arr[1] = 1;
	for (int i = 2; i < n; i++)
	{
		arr[i] = arr[i - 1] + arr[i - 2];
	}
}
void PrintArr(int arr[], int length)
{
	for (int i = 0; i < length; i++)
	{
		cout << arr[i]<<"    ";
	}
}
int main()
{
	int length = 10;
	int* ptrArr = new int[length];
	PrintFibonacciUsingLoop(ptrArr,length);
	PrintArr(ptrArr, length);
	delete[] ptrArr;
}