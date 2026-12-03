class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        set<pair<int, int>> pairs;
        for (int i = 0, l = nums.size(); i < l; ++i) {
            for (int j = i + 1; j < l; ++j) {
                if (abs(nums[i] - nums[j]) == k)
                {
                    pairs.insert({min(nums[i], nums[j]), max(nums[i], nums[j])});
                }
            }
        }
        return pairs.size();
    }
};