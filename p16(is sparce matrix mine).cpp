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
int IsSparceMatrix(int arr[3][3], short row, short cols)
{
    short ZeroCount = 0 , numCount = 0;
    for (short i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            if (arr[i][j] == 0)
                ZeroCount++;
            else
                numCount++;
        }
    }
    return ZeroCount > numCount;
}
int main()
{
    int matrix[3][3] = { {0,0,12},{0,0,1},{0,0,9} };
    cout << "Matrix :\n";
    PrintMatrix(matrix, 3, 3);

    if (IsSparceMatrix(matrix, 3, 3))
        cout << "\nYes: It is Sparse\n";
    else
        cout << "\nNo: It's NOT Sparse\n";
  
    
    system("pause>0");
}