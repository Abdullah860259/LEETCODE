#include <iostream>
using namespace std;

bool isPowerOfTwo(int n)
{
    int powerOf2 = 1;
    for (int i = 0; i <= 30; i++)
    {
        if (powerOf2 == n || powerOf2 == n * -1)
        {
            return true;
        }
        if (powerOf2 < INT_MAX / 2)
        {
            powerOf2 = powerOf2 * 2;
        }
    }
    return false;
}

int main()
{
    cout << isPowerOfTwo(-512) << endl;
    return 0;
}