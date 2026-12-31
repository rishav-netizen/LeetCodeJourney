class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        int res = 0;
        for(int i = 0; i < s.size() && res < g.size(); i++)
        {
            res += (s[i]>=g[res]);
        }
        return res;

    }
};