class Solution {
public:
    bool canMake(vector<int>& bloomDay, int m, int k, int days)
    {
        int adj = 0, bouquet = 0;
        for(int i = 0; i < bloomDay.size(); ++i)
        {
            if(bloomDay[i] <= days)
            {
                adj++;
                if (adj == k) 
                {
                    bouquet++;
                    adj = 0;
                }
            }
            else
            {
                adj = 0;
            }
        }
        return bouquet >= m;
    }

    int minDays(vector<int>& bloomDay, int m, int k) 
    {
        int left = 1, right = *max_element(bloomDay.begin(), bloomDay.end()), mid;

        if ((long long)m * k > bloomDay.size()) return -1;

        int answer = -1;
        while (left <= right)
        {
            mid = left + (right - left) / 2;
            if (canMake(bloomDay, m, k, mid))
            {
                answer = mid;
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
            }
        }
        return answer;
    }
};