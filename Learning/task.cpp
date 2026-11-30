#include<iostream>
using namespace std;

int main(){
    int limit = 10;
    int x = 0;
    for(int i = 0; i < limit; i++){
        for(int j = 1; j < limit - i; j++){
            cout << " ";
        }
        for(int j = 0; j <= i; j++){
            cout << x << " ";
            x++;
        }
        cout << endl;
    }
    return 0;
}