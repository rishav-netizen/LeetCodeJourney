class Solution {
public:
    bool possible(int capacity, vector<int>& weights, int days)
    {
        int k = 0, current = 0, n = weights.size();
        while (days && k < n)
        {
            while (k < n && current + weights[k] <= capacity)
            {
                current += weights[k++];
            }
            days--;
            current = 0;
        }
        return k == n;
    }

    int shipWithinDays(vector<int>& weights, int days) 
    {
        
        int l = 0, h = 0, m;
        for (const int &each : weights)
        {
            l = max(l, each);
            h += each;
        }

        int answer;
        while (l <= h)
        {
            m = l + (h - l) / 2;
            if (possible(m, weights, days))
            {   
                answer = m;
                h = m - 1;
            }
            else
            {
                l = m + 1;
            }
        }
        return answer;
    }
};