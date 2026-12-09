#include <iostream>
using namespace std;

int main()
{
    int matrix[4][5];
    int row= 4;
    int col=5;

    // this is for input
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> matrix[i][j];
        }
        cout << endl;
    }

    //    output or traversal
    for (int i= 0; i< row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << matrix[i][j];
        }
        cout << endl;
    }
}