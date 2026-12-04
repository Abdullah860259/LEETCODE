#include <iostream>

using namespace std;

int removeDuplicates(vector<int> &nums)
{
    int i = 0;
    int n = nums.size();
    for (int j = 0; j < n; j++)
    {
        if (j < nums.size() - 1)
        {
            if (nums[j] > nums[j + 1])
            {
                break;
            }
        }
        if (nums[j] > nums[i])
        {
            int temp = nums[j];
            nums[j] = nums[i + 1];
            nums[i + 1] = temp;
            i++;
        }
    }
    return i + 1;
}

    int main()
{

    return 0;
}