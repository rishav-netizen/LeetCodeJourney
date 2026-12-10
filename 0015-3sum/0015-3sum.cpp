class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> result;
        unordered_map<int, int> freq;

        for(const int& each : nums)
        {
            freq[each]++;
        }

        for(int i = 0, n = nums.size(); i < n; i++)
        {
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            if (nums[i] > 0) break;
            for(int j = i + 1; j < n; j++)
            {
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;
                int to_find = -(nums[i] + nums[j]);
                freq[nums[i]]--;
                freq[nums[j]]--;
                if (freq[to_find] > 0)
                {
                    vector<int> term = {nums[i], nums[j], to_find};
                    sort(term.begin(), term.end());
                    result.insert(term);
                }
                freq[nums[i]]++;
                freq[nums[j]]++;
            }  
        } 

        return vector<vector<int>>(result.begin(), result.end());
    }
};