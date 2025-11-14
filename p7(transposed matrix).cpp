#include <iostream>
using namespace std;
void FillMatrixWithOrderNumbers(int arr[3][3],short row, short col)
{
	short num = 1;
	for (int r = 0; r < row; r++)
	{
		for (int c = 0; c < col; c++)
		{
			arr[r][c] = num;
			num++;
		}
	}
}
void TransposeMatrix( int arr[3][3], int TransposeArr[3][3], short row, short col)
{
	int num = 1;
	for (int c = 0; c < col; c++)
	{
		for (int r = 0; r < row; r++)
		{
			TransposeArr[r][c] = arr[c][r];
			num++;
		}
	}
}
void PrintMatrix(int arr[3][3],short row,short col)
{
	for (int r = 0; r < row; r++)
	{
		for (int c = 0; c < col; c++)
		{
			cout << arr[r][c] << "   ";
		}
		cout << endl;
	}
}
int main()
{
	int arr[3][3];
	FillMatrixWithOrderNumbers(arr, 3, 3);
	cout << "The following is a 3x3 ordered matrix : " << endl;
	PrintMatrix(arr, 3, 3);


	int TransposeArr[3][3];
	TransposeMatrix(arr,TransposeArr, 3, 3);

	cout << "The following is a 3x3 Transpose matrix : " << endl;
	PrintMatrix(TransposeArr, 3, 3);

	system("pause>0");
}