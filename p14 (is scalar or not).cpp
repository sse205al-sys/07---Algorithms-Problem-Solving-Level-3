#include <iostream>
#include <cstdlib>
#include <iomanip>
using namespace std;

void PrintMatrix(int arr[3][3], short row, short cols)
{

    for (int i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            printf("%0*d\t", 1, arr[i][j]);
        }
        cout << endl;
    }
}
bool IsScalarOrNot(int arr[3][3], short row, short cols)
{
    int FirstDiagElement = arr[0][0];
    for (short i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            if (i == j && arr[i][j] != FirstDiagElement)
                return false;
            else if (i != j && arr[i][j] != 0)
                return false;

        }
    }
    return true;
}
int main()
{
    int matrix[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
    cout << "Matrix :\n";
    PrintMatrix(matrix, 3, 3);

    if (IsScalarOrNot(matrix, 3, 3))
    {
        cout << "\nYES: Matrix is scalar.";
    }
    else
    {
        cout<< "\nNO: Matrix is NOT scalar.";
    }
    system("pause>0");
}