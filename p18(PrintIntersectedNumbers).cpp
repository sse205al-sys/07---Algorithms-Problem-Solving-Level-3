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
bool NumberExistsInMatrix(int arr[3][3], int number, short row, short cols)
{
    
    for (short i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            if (arr[i][j] == number)
                return true;
        }
    }
    return false;
}
void PrintIntersectedNumbers(int matrix1[3][3], int matrix2[3][3], short row, short cols)
{
    int num;
    for (int i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            num = matrix1[i][j];
            if (NumberExistsInMatrix(matrix2, num, 3, 3))
                cout << setw(3) <<matrix1[i][j] << "    ";
        }
       
    }
}
int main()
{
    int matrix[3][3] = { {9,1,12},{0,9,1},{0,9,9} };
    int matrix2[3][3] = { {5,1,12},{3,8,1},{1,6,9} };

    cout << "Matrix1 :\n";
    PrintMatrix(matrix, 3, 3);
    cout << "\nMatrix2 :\n";
    PrintMatrix(matrix2, 3, 3);

    cout << "\nintersected numbers are :\n";
    PrintIntersectedNumbers(matrix, matrix2, 3, 3);
   
    system("pause>0");
}