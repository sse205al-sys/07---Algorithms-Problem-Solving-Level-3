#include <iostream>
#include <cstdlib>
#include <iomanip>
using namespace std;
int RandomNum(int from, int to)
{
    return rand() % (to - from + 1) + from;
}
void FillTheMatrix(int arr[3][3], short row, short cols)
{
    for (short i = 0; i < row; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = RandomNum(1, 100);
        }
    }
}
void PrintMatrix(int arr[3][3], short row, short cols)
{

    for (int i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            cout << left << setw(3) << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
int SumOfOneRow(int arr[3][3], short RowNumber, short cols)
{
    int sum = 0;
    for (int i = 0; i < cols; i++)
    {
        sum += arr[RowNumber][i];
    }
    return sum;
}
void SumEachRow(int arr[3][3], int arrResult[3], short row, short cols)
{
   
    for (int r = 0; r < row; r++)
    {
        arrResult[r] = SumOfOneRow(arr, r, cols);
    }
}
void PrintRowsSumArr(int arr[3], short row)
{
    cout << "\nThe following are the sum of each row in the matrix : \n";
    
    for (int i =0 ;i<row;i++)
    {
        cout << "Row " << i+1 << " = " << arr[i] << endl;
  
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int arr[3][3];
    int arrSumResult[3];


    FillTheMatrix(arr, 3, 3);
    cout << "The following is a 3x3 random matrix : " << endl;
    PrintMatrix(arr, 3, 3);

    SumEachRow(arr, arrSumResult, 3, 3);

    PrintRowsSumArr(arrSumResult, 3);

    system("pause>0");// Pauses the program and waits for the user to press any key before closing
    return 0;
}