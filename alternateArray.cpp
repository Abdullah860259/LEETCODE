#include <iostream>
#include <utility>
using namespace std;

void alternateArray(int arr[], int size) // size = 7
{
    int n = (size / 2) * 2 - 1;
    for (int i = 0; i < n; i += 2)
    {
        swap(arr[i], arr[i + 1]);
    }
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    alternateArray(arr, 7);
}