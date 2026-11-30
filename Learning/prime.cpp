#include <iostream>
using namespace std;

void printNspaces(int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << ' ';
    }
}

void printCountFrom2(int n)
{
    if (n<2)
    {
        return;
    }
    
    for (int i = 2; i <= n; i++)
    {
        cout << i;
    }
}

void printBackwardCount(int n) // n = 5
{
    for (int i = n; i > 0; i--) // i = 5
    {
        cout << i;
    }
}

int main()
{
    int n = 0;
    cout << "\nEnter the input number: ";
    cin >> n;//5
    for ( int i = 0; i < n; i++) //i = 0
    {
        printNspaces(n-i-1);// n-i-1=5-0-1=4
        printBackwardCount(i+1);//i+1=0+1=1
        printCountFrom2(i+1);
        cout<<endl;
    }
    
    return 0;
}