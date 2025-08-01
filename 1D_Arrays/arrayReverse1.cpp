#include <iostream>
using namespace std;

int main()
{

    int a[5] = {2, 3, 5, 7, 8};

    int b[5];
    int j = 0;

    for (int i = 4; i >= 0; i--)
    {
        b[j] = a[i];
        j = j + 1;
    }

    for (int i = 0; i < 5; i++)
    {
        cout << b[i] << " ";
    }
}