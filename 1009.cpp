#include <iostream>
using namespace std;

int bitwiseComplement(int n)
{
    unsigned int notN = ~n;
    unsigned int mask = 0;
    while (n!=0)
    {
        mask = mask << 1;
        mask = mask | 1;
        n = n >> 1;
    }
    unsigned result = mask & notN;
    return result;
}

int main()
{
    cout << bitwiseComplement(2215187) << endl;
    return 0;
}