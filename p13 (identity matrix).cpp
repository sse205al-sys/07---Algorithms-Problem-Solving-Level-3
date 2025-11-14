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
bool IsIdentityOrNot(int arr[3][3], short row, short cols)
{
    for (short i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            if (i == j && arr[i][j] != 1)
                return false;
            else if (i != j && arr[i][j] != 0)
                return false;

        }
    }
    return true;
}
int main()
{
    int matrix[3][3] = { {1,2,0},{0,1,0},{0,0,1} };
    cout << "Matrix :\n";
    PrintMatrix(matrix, 3, 3);

    if (IsIdentityOrNot(matrix, 3, 3))
    {
        cout << "\nYES: Matrix is identity.";
    }
    else
    {
        cout<< "\nNO: Matrix is NOT identity.";
    }
    system("pause>0");
}