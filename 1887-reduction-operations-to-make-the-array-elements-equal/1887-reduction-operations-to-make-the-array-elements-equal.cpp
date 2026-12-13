class Solution 
{
public:
    int reductionOperations(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end()); // ascending sorted
        int result = 0;
        for (int i = 1, j = 0; i < nums.size(); ++i) 
        {
            if (nums[i] != nums[i - 1])
            {
                ++j;
            }
            result += j;
        }
        return result;
    }
};