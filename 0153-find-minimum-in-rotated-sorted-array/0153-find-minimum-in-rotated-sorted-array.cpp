class Solution {
public:
    int findMin(vector<int>& nums) {
        const int n = nums.size();
        int l = 0, r = n - 1, m;
        while(l < r)
        {
            m = l + (r - l) / 2;
            if (nums[r] < nums[m])
            {
                l = m + 1;
            }
            else if (nums[r] > nums[m])
            {
                r = m;
            }
        }
        return nums[l];
    }
};