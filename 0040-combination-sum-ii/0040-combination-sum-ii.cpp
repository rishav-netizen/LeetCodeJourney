class Solution {
public:

    void subsets(int idx, vector<int>& candidates, int target, vector<int>& subs, vector<vector<int>>& result)
    {
        // this condition check first because the element which makes target zero is last one then we must append it to result and not just return, like in second condition
        if (target == 0)
        {
            result.push_back(subs);
            return;
        }

        if (target < 0 || idx == static_cast<int>(candidates.size()))
        {
            return;
        }

        subs.push_back(candidates[idx]);
        subsets(idx + 1, candidates, target - candidates[idx], subs, result); // cant use same element again for reaching the target hence idx + 1

        subs.pop_back();

        int nxt_idx = idx + 1;

        while(nxt_idx < static_cast<int>(candidates.size()) && candidates[idx] == candidates[nxt_idx])
        {
            nxt_idx++;
        }

        subsets(nxt_idx, candidates, target, subs, result);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) 
    {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> result;
        vector<int> subs;

        subsets(0, candidates, target, subs, result);

        return result;
    }
};