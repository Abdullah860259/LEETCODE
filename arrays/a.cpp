#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {3, 4};
    // cout<<arr[10000]<<endl;
    cout << &arr << " " << arr << " " << *arr << endl;
}