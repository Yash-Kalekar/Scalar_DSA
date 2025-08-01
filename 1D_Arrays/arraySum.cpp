#include <iostream>
using namespace std;

int main()
{
    int a[5] = {4, 1, 7, 6, 5};

    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    cout << "The Sum of Array elements = " << sum << endl;
}