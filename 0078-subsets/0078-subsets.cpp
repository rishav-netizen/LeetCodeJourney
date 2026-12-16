class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        const int n = nums.size();
        vector<vector<int>> result;

        // 1 << n is 2^n (total number of subsets), so i goes from 0 to (2^n) - 1
        for (int i = 0; i < (1 << n); i++) {
            vector<int> subset;
            // Each subset is represented by an n-bit binary mask
            for (int j = 0; j < n; j++) {
                // Check if the j-th bit (jth element of array from right, like in binary we go from LSB to MSB like that) is not set (0) i.e. not used; if so, include nums[j] in this subset
                if (!(i & (1 << j))) {
                    subset.push_back(nums[j]);
                }
            }
            result.push_back(subset);
        }
        return result;
    }
};