class Solution {
public:
    void subsets(int idx, vector<int>& nums, vector<vector<int>>& result, vector<int>& subs)
    {
        if (idx == static_cast<int>(nums.size()))
        {
            result.push_back(subs);
            return;
        }

        subs.push_back(nums[idx]); //pick
        subsets(idx + 1, nums, result, subs); //explore with picked one included
        subs.pop_back(); //pop back

        int nxt_idx = idx + 1;
        while(nxt_idx < static_cast<int>(nums.size()) && nums[idx] == nums[nxt_idx])
        {
            ++nxt_idx;
        }

        subsets(nxt_idx, nums, result, subs);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> result; // can use set and return by casting to vector but its super slow
        vector<int> subs;
        
        sort(nums.begin(), nums.end());

        subsets(0, nums, result, subs);
        
        return result;
    }
};