#include <iostream>
using namespace std;

int binToDec(int binNum)
{
    int n = binNum;
    int result = 0;
    int pow = 1;

    while (n > 0)
    {
        int lastDig = n % 10;
        result = result + lastDig * pow;
        pow = pow * 2;
        n = n / 10;
    }
    return result;
}

int DecToBin(int decNum){
    int n = decNum; // 20
    int result = 0;
    int pow = 1;// 100
    while (n > 0) 
    {
        int rem = n % 2;
        result = result + pow * rem;
        pow = pow * 10;
        n = n / 2;
    }
    
    return result;
}

int main()
{
    cout << binToDec(111100111) << endl;
    cout << DecToBin(20) << endl;
}