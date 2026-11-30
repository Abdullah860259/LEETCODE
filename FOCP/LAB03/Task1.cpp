#include <iostream>
using namespace std;

int main()
{
    int input;
    cout << "Enter a positive integer: ";
    cin >> input;
    if (input % 2 == 0)
    {
        cout << "\"The number is even.\"" << endl;
        if (input % 4 == 0)
        {
            cout << "\"The number is divisible by 4.\"" << endl;
        }
        if (input % 6 == 0)
        {
            cout << "\"The number is divisible by 6.\"" << endl;
        }
    }
    else
    {
        cout << "\"The number is odd.\"" << endl;
        if (input % 3 == 0)
        {
            cout << "\"The number is divisible by 3.\"" << endl;
        }
        if (input % 5 == 0)
        {
            cout << "\"The number is divisible by 5.\"" << endl;
        }
    }
}