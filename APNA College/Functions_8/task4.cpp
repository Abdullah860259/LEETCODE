#include <iostream>
using namespace std;

int main()
{
    int num1 = 2;
    int num2 = 2;
    int num3 = 5;
    int largest = 0;
    if (num1 >= num2 && num1 >= num3)
    {
        largest = num1;
    }
    else if (num2 >= num3)
    {
        largest = num2;
    }
    else
    {
        largest = num3;
    }

    cout << "The largest number is: " << largest << endl;
    return 0;
}