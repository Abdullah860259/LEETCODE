#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> arr = {0, 5,10, 5, 2};
    int size = arr.size();
    int left = 0;
    int right = size - 1;
    int mid = left + (right - left) / 2;
    while (left < right)
    {
        if (arr[mid + 1] < arr[mid] && arr[mid - 1] < arr[mid])
        {
            cout << mid << endl;
            return mid;
        }
        if (arr[mid + 1] > arr[mid])
        {
            left = mid + 1;
        }
        if (arr[mid + 1] < arr[mid])
        {
            right = mid - 1;
        }

        mid = left + (right - left) / 2;
    }

    return 0;
}