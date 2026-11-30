#include <iostream>
using namespace std;

int reverseInt(int n)
{
    int result = 0;
    while (n > 0)
    {
        int lastDigit = n % 10;
        if (result > INT_MAX / 10 - lastDigit + 1 || result * -1 < INT_MIN / 10 - lastDigit)
        {
            return 0;
        }
        result = result * 10 + lastDigit;
        n = n / 10;
    }
    return result;
}

int reverse(int x)
{
    bool isNegative = (x < 0);
    if (isNegative)
    {

        if (x == INT_MIN)
            return 0;
        x = x * -1;
    }
    int answer = reverseInt(x);
    if (isNegative == true)
        answer = answer * -1;
    return answer;
}

int main()
{
    cout << reverse(1463847412) << endl;
    return 0;
}