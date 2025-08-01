#include <iostream>
using namespace std;

int main()
{
    int a[5] = {4, 1, 7, 6, 5};

    int mx = a[0]; // initialization

    for (int i = 0; i < 5; i++)
    {
        if (a[i] > mx) //  For Minimun (a[i] < mx)
        {
            mx = a[i];
        }
    }

    cout << "The Maximun of Array elements = " << mx << endl;
}