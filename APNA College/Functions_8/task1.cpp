#include<iostream>
using namespace std;

int reverseN(int n){
    int rev = 0;
    while (n>0)
    {
        int lastDigit = n % 10;
        rev = rev*10 + lastDigit;
        n = n/10;
    }
    return rev;
}

bool isPalindrome(int n){
    int reverse = reverseN(n);
    return n == reverse;
}

int main(){
    cout << isPalindrome(232) << endl;
}