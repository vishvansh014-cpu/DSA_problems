#include <iostream>
using namespace std;
// in 2D array when we use the function then WE MUST DEFINE THE COLUMN NUMBER OR NOT NECESSARY TO DEFINE THE ROWS NUMBER
bool linear_search(int matrix[][3],int rows,int cols,int key){
    // Question: using linear search find the element 7 and print the pair of index (row,col)
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] == key)
            {
                cout << "Element found at index: (" << i << ", " << j << ")" << endl;
                return true; // stop after finding
            }
        }
    }
    return false;
}

int main()
{
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int rows = 3;
    int cols = 3;
    int key = 7;

    cout<<linear_search(matrix,rows,cols,key)<<endl;

    return 0;
}