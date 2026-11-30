#include <iostream>
#include <vector>
using namespace std;

bool check(vector<int> &nums)
{
    bool isRotated = false;
    size_t length = nums.size();
    for (int i = 0; i < length; i++)
    {
        if (nums[i] > nums[(i + 1) % length])
        {
            if (isRotated)
                return false;
            else
                isRotated = true;
        }
    }
    return true;
}

int main()
{
    vector<int> nums = {3, 4, 5, 1, 2};
    bool answer = check(nums);
    cout << answer << endl;
    
    return 0;
}