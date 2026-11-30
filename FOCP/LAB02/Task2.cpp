#include<iostream>
#include<iomanip>
using namespace std;

int main ()
{
    // declare variables
    float a = 10, b = 2, d = 6, r = 6.12, c = 0;

    //calculate the first term
    double firstTerm = 4/(3*(r+34));

    // calculate the second term 
    double secondTerm = 9*(a+b*c);

    // calculate the third term
    double  thirtTerm = (3+d*(2+a))/(a+b*d);

    // calculate the result of the expression
    double result = firstTerm - secondTerm + thirtTerm;

    // print the result of the expression
    cout << fixed << setprecision(4);
    cout << "The result of the expression is: " << result << endl;
    return 0;
}