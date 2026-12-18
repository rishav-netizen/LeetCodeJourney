class Solution {
public:

    void subsets(int idx, vector<int>& candidates, int target, vector<int>& subs, vector<vector<int>>& result)
    {

        if (target < 0 || idx == static_cast<int>(candidates.size()))
        {
            return;
        }
        
        if (target == 0)
        {
            result.push_back(subs);
            return;
        }

        subs.push_back(candidates[idx]);
        subsets(idx, candidates, target - candidates[idx], subs, result);
        subs.pop_back();
        subsets(idx + 1, candidates, target, subs, result);
        
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) 
    {
        vector<vector<int>> result;
        vector<int> subs;

        subsets(0, candidates, target, subs, result);

        return result;
    }
};