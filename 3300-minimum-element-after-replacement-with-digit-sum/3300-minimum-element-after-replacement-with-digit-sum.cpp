class Solution {
public:
    int digitSum(int num)
    {
        int res = 0;
        while (num)
        {
            res += num % 10;
            num /= 10;
        }
        return res;
    }

    int minElement(vector<int>& nums) 
    {
        for(int& num : nums)
        {
            num = digitSum(num);
        }
        return *min_element(nums.begin(), nums.end());
    }
};