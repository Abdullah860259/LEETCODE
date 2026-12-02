#include <iostream>
#include <vector>

using namespace std;

void moveZeroes(vector<int> &nums, vector<int>& answer)
{
    int i = 0;
    int j = nums.size() - 1;
    for (int k = 0; k < nums.size(); k++)
    {
        if (nums[k] == 0)
        {
            answer[j] = 0;
            j--;
        }
        else
        {
            answer[i] = nums[k];
            i++;
        }
    }
}

int main()
{
    vector<int> nums = {0, 1, 0, 3, 12};
    vector<int> answer(5);
    moveZeroes(nums, answer);
    for (int i = 0; i < nums.size(); i++)
    {
        cout << answer[i] << " ";
    }
    return 0;
}