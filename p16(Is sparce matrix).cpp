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
int CountNumberInMatrix(int arr[3][3],int number, short row, short cols)
{
    short count = 0;
    for (short i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            if (arr[i][j] == number)
                count++;
        }
    }
    return count;
}
bool IsSparceMatrix(int arr[3][3], short row, short cols)
{
    short matrixSize = row * cols; //number of elements in the matrix
    return(CountNumberInMatrix(arr, 0, 3, 3) >= (matrixSize / 2));
}
int main()
{
    int matrix[3][3] = { {9,1,12},{0,9,0},{0,9,0} };
    cout << "Matrix :\n";
    PrintMatrix(matrix, 3, 3);

    if  (IsSparceMatrix(matrix, 3, 3))
        cout << "\nYes: It is Sparse\n";
    else
        cout << "\nNo: It's NOT Sparse\n";
    
    system("pause>0");
}