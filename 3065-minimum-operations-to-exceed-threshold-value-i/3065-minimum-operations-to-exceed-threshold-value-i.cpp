class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int count = 0;
        for (int n : nums) {
            count += (n < k);
        }
        return count;
    }
};