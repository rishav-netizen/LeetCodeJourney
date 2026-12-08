class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, vector<int>> indices;
        for(int i = 0; i < n; ++i)
        {
            indices[nums[i]].push_back(i);
        }
        int distance = INT_MAX;
        for(const auto& [number, each] : indices)
        {
            if(each.size() >= 3)
            {
                for(int i = 0; i < each.size() - 2; ++i)
                distance = min(distance, 2 * (each[i+2] - each[i]));
            }
        }
        return distance == INT_MAX ? -1 : distance;
    }
};