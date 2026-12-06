class Solution {
public:
    int subarraySum(vector<int>& nums) {
        int total = 0;
        for(int i = 0, n = nums.size(); i < n; i++)
        {
            for(int start = max(0, i - nums[i]); start <= i; start++)
            {
                total += nums[start];
            }
        }
        return total;
    }
};