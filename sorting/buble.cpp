#include <iostream>
#include <utility>
using namespace std;

void bubbleSort(int arr[], int size);

int main()
{
    int arr[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    int size = sizeof(arr) / sizeof(arr[0]);
    bubbleSort(arr, size);
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

void bubbleSort(int arr[], int size)
{
    int n = 0;
    int m = 0;
    for (int j = 0; j < size - 1; j++)
    {
        bool isSwap = false;
        for (int i = 0; i < size - j - 1; i++)
        {
            m++;
            if (arr[i] > arr[i + 1])
            {
                swap(arr[i], arr[i + 1]);
                isSwap = true;
                n++;
            }
        }
        if (!isSwap)
        {
            cout << "Breaking at " << j << endl;
            break;
        }
    }
    cout << "No of swaps are " << n << endl;
    cout << "No of checks are " << m << endl;
}