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
            arr[i][j] = RandomNum(1, 10);
        }
    }
}
void PrintMatrix(int arr[3][3], short row, short cols)
{

    for (int i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            printf("%0*d\t", 2, arr[i][j]);
        }
        cout << endl;
    }
}
void MultiplyMatrix(int arr[3][3], int arr2[3][3], int arrMulResult[3][3], short row, short col)
{
    for (short i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            arrMulResult[i][j] = arr[i][j] * arr2[i][j];
        }
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int arr[3][3], arr2[3][3], arrMulResult[3][3];

    FillTheMatrix(arr, 3, 3);
    FillTheMatrix(arr2, 3, 3);

    cout << "Matrix1:\n";
    PrintMatrix(arr, 3, 3);

    cout << "\nMatrix2:\n";
    PrintMatrix(arr2, 3, 3);

    MultiplyMatrix(arr, arr2, arrMulResult, 3, 3);
    cout << "\nResult:\n";
    PrintMatrix(arrMulResult, 3, 3);
    return 0;

}}