#include <iostream>
using namespace std;

int main()
{
    int a[4][2] = {{1, 2}, (3, 4), (5, 6), {7, 8}};

    int b[4][2] = {{3, 4}, {5, 6}, {1, 2}, {6, 7}};

    int sum[4][2];

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    cout << "The matrix obtained by adding the two matrices is:" << endl;

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cout << sum[i][j] << " ";
        }
    }
}
