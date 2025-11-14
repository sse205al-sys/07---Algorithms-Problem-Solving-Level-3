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

int SumOfMatrix(int arr[3][3], short row, short col)
{
    int sum = 0;
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            sum += arr[i][j];
        }
    }
    return sum;
}
bool AreTypicalMatrices(int arr[3][3],int arr2[3][3], short row, short col)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (arr[i][j] != arr2[i][j])
                return false;
        }
    }
    return true;
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[3][3], arr2[3][3];

    FillTheMatrix(arr, 3, 3);
    cout << "Matrix1:\n";
    PrintMatrix(arr, 3, 3);

    FillTheMatrix(arr2, 3, 3);
    cout << "Matrix2:\n";
    PrintMatrix(arr2, 3, 3);
    

    if (AreTypicalMatrices(arr,arr2,3,3))
    {
        cout << "\nYES: both matrices are typical.";
    }
    else
    {
        cout << "\nNO: matrices are NOT typical.";
    }


    return 0;

}