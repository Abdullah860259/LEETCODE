#include <iostream>

using namespace std;

int main()
{
    int arr[] = {0, 0, 1, 1, 1, 2, 2, 2, 3, 3, 3, 3, 3, 3};
    const int a = 3;
    int size = sizeof(arr) / sizeof(arr[0]);
    int left = 0;
    int right = size - 1;
    int mid = left + (right - left) / 2;
    while (left < right)
    {
        if (a < arr[mid])
        {
            right = mid - 1;
        }
        if (a > arr[mid])
        {
            left = mid + 1;
        }
        if (a == arr[mid])
        {
            left = mid;
            right = mid;
            break;
        }
        mid = left + (right - left) / 2;
    }
    while (arr[left - 1] == a || arr[right + 1] == a)
    {
        if (arr[left - 1] == a)
            left--;
        if (arr[right + 1] == a)
            right++;
    }
    cout << left << " " << right << endl;
    return 0;
}