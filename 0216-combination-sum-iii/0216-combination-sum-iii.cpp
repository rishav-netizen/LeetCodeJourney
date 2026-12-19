class Solution {
public:
    bool possible(int k, int n)
    {
        int min_total = k * (k + 1) / 2;
        int max_total = 45 - (9 - k) * (10 - k) / 2;

        return min_total <= n && max_total >= n;
    }

    void combinations(int idx, int k, int n, vector<int>& nums, vector<int>& sub, vector<vector<int>>& result)
    {
        if (n == 0 && static_cast<int>(sub.size()) == k)
        {
            result.push_back(sub);
            return;
        }
        if (n < 0 || idx == static_cast<int>(nums.size()) || static_cast<int>(sub.size()) > k)
        {
            return;
        }
        sub.push_back(nums[idx]);
        combinations(idx + 1, k, n - nums[idx], nums, sub, result);
        sub.pop_back();
        combinations(idx + 1, k, n, nums, sub, result);
    }

    vector<vector<int>> combinationSum3(int k, int n)
    {
        if (!possible(k, n)) return {};

        vector<int> nums(9);
        for(int i = 0; i < 9; i++)
        {
            nums[i] = (i + 1);
        }

        vector<vector<int>> result;
        vector<int> sub;

        combinations(0, k, n, nums, sub, result);

        return result;
    }
};