#include <iostream>
using namespace std;

int main()
{
    int limit = 20;
    for (int i = 0; i < limit; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        for( int j = 0; j < limit - i ; j++){
            cout << "*";
        }
        for(int j = 0; j < limit - i; j++){
            cout << "*";
        }
        cout << endl;
    }
    for ( int i = 0; i < limit; i++){
        for(int j = 0; j < limit - i - 1;j++){
            cout << " ";
        }
        for( int j = 0; j <= i; j++){
            cout << "*";
        }
        for(int j = 0; j <= i; j++ ){
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}