#include <iostream>
using namespace std;

int main()
{

    int a[5] = {2, 3, 5, 7, 8};

    int count = 0;

    for (int i = 0; i < 5; i++)
    {
        if (a[i] % 2 == 0)
        {
            count = count + 1;
        }
    }

    cout << "The number of even elements = " << count << endl;
}