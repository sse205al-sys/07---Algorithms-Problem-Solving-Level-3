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
int CountNumberInMatrix(int arr[3][3], int number, short row, short cols)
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
int main()
{
    int matrix[3][3] = { {9,1,12},{0,9,1},{0,9,9} };
    cout << "Matrix :\n";
    PrintMatrix(matrix, 3, 3);

    int num;
    cout << "enter the number you want to count : ";
    cin >> num;

    cout << "\nNumber " << num << " count in matrix is " << CountNumberInMatrix(matrix, num, 3, 3);
    
    system("pause>0");
}