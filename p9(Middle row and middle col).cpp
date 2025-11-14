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
void MiddleRowOfMatrix(int arr[3][3], short row, short col)
{
    short m = row/2;
    for (int i = 0; i < col; i++)
    {
        printf("%0*d\t", 2, arr[m][i]);
    }
    cout << "\n";
}

void MiddleCloOfMatrix(int arr[3][3], short row, short col)
{
    short m = col / 2;
    for (int i = 0; i < row; i++)
    {
        printf("%0*d\t", 2, arr[i][m]);
    }
    cout << "\n";
}


int main()
{
    srand((unsigned)time(NULL));
    int arr[3][3];

    FillTheMatrix(arr, 3, 3);
    cout << "Matrix1:\n";
    PrintMatrix(arr, 3, 3);

    cout << "Middle row of matrix is:\n";
    MiddleRowOfMatrix(arr, 3, 3);

    cout << "Middle Col of matrix is:\n";
    MiddleCloOfMatrix(arr, 3, 3);


    return 0;

}