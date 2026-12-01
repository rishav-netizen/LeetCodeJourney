class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) {
        vector<int> result;
        for(int i = 0; 2*i + 1 < nums.size(); ++i)
        {
            for(int j = 0; j < nums[2*i]; ++j)
            {
                result.push_back(nums[2*i + 1]);
            }
        }
        return result;
    }
};