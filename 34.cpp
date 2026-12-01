#include <iostream>
#include <vector>
using namespace std;

vector<int> searchRange(vector<int> &nums, int target)
{
    int left = 0;
    int right = nums.size() - 1;
    vector<int> answer = {-1, -1};
    if (right == -1)
        return answer;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target)
        {
            answer[0] = mid;
            right = mid - 1;
        }
        else if (nums[mid] > target)
            right = mid - 1;
        else if (nums[mid] < target)
            left = mid + 1;
    }
    if (answer[0] == -1)
        return answer;
    left = answer[0];
    right = nums.size() - 1;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target)
        {
            answer[1] = mid;
            left = mid + 1;
        }
        else if (nums[mid] > target)
            right = mid - 1;
        else if (nums[mid] < target)
            left = mid + 1;
    }
    return answer;
}

int main()
{
    vector<int> nums = {5, 7, 7, 8, 8, 10};
    int target = 10;
    vector<int> answer = searchRange(nums, target);
    cout << answer[0] << "    " << answer[1] << endl;
    return 0;
}