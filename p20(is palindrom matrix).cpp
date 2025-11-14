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

bool IsPalindromeMatrix(int matrix[3][3], short row, short cols)
{
    for (int i = 0; i < row; i++)
    {
        for (short j = 0; j < cols/2; j++)
        {
            if (matrix[i][j] != matrix[i][cols - 1 - j])
                return false;
        }
    }
    return true;
}

int main()
{
    int matrix[3][3] = { {1,2,1},{5,5,5},{7,3,7} };

    cout << "Matrix1 :\n";
    PrintMatrix(matrix, 3, 3);

    if(IsPalindromeMatrix(matrix,3,3))
        cout << "\nYes: Matrix is Palindrome\n";

    else
        cout << "\nNo: Matrix is NOT Palindrome\n";
    
   
    system("pause>0");
}