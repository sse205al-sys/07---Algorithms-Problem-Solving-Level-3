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
int MinInMatrix(int Matrix[3][3], short row, short cols)
{
    int MinNum = Matrix[0][0];
    for (short i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            if (Matrix[i][j] < MinNum)
                MinNum = Matrix[i][j];
        }
    }
    return MinNum;
}
int MaxInMatrix(int Matrix[3][3], short row, short cols)
{
    int MaxNum = Matrix[0][0];
    for (short i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            if (Matrix[i][j] > MaxNum)
                MaxNum = Matrix[i][j];
        }
    }
    return MaxNum;
}

int main()
{
    int matrix[3][3] = { {77,5,12},{22,20,6},{14,3,9} };

    cout << "Matrix1 :\n";
    PrintMatrix(matrix, 3, 3);

    cout << "\nMinimum Number is : " << MinInMatrix(matrix, 3, 3) << endl;
    cout << "Max Number is : " << MaxInMatrix(matrix, 3, 3) << endl;


    
   
    system("pause>0");
