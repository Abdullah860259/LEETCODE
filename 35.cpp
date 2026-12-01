#include <iostream>
#include <vector>

using namespace std;

int searchInsert(vector<int> &nums, int target)
{
    int left = 0;
    int right = nums.size() - 1;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target)
            return mid;
        if (nums[mid] > target)
            right = mid - 1;
        if(nums[mid] < target)
            left = mid + 1;
    }
    return left;
}

int main()
{
    vector<int> nums = {1, 3, 5, 6};
    int target = 5;
    searchInsert(nums, target);
    return 0;
}