#include<iostream>
using namespace std;

int square(int n, int m){
    return n*n + m*m + 2*n*m;
}

int main(){  
    cout << square(24, 2) << endl;
    return 0;
}