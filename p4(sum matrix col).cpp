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
            arr[i][j] = RandomNum(1, 100);
        }
    }
}
void PrintMatrix(int arr[3][3], short row, short cols)
{

    for (int i = 0; i < row; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            cout << left << setw(3) << arr[i][j] << "\t";
        }
        cout << endl;
    }
}
int SumOfOneCol(int arr[3][3], short ColNumber, short row)
{
    int sum = 0;
    for (int i = 0; i < row; i++)
    {
        sum += arr[i][ColNumber];
    }
    return sum;
}
void SumEachCol(int arr[3][3], short row, short cols)
{
    cout << "\nThe following are the sum of each col in the matrix : \n";
    for (int c = 0; c < row; c++)
    {

        cout << "Col " << c + 1 << " = " << SumOfOneCol(arr, c, row) << endl;

    }
}
int main()
{
    srand((unsigned)time(NULL));
    int arr[3][3];
    int arrResult[3];


    FillTheMatrix(arr, 3, 3);
    cout << "The following is a 3x3 random matrix : " << endl;
    PrintMatrix(arr, 3, 3);

    SumEachCol(arr, 3, 3);


    system("pause>0");// Pauses the program and waits for the user to press any key before closing
    return 0;
}