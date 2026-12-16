class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        const int n = nums.size();
        vector<vector<int>> result;
        for(int i = 0; i < (1 << n); i++)
        {
            vector<int> perm;
            for(int j = 0; j < n; j++)
            {
                if (i & (1 << j)) 
                    perm.push_back(nums[j]);
            }
            result.push_back(perm);
        }
        return result;
    }
};