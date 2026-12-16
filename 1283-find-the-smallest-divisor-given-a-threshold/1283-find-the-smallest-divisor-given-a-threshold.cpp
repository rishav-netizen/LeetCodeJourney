typedef long long ll;
class Solution {
public:
    ll ceil(ll a, ll b)
    {
        if (a % b == 0) return a / b;
        return (a / b) + 1; 
    }

    bool possible(vector<int>& nums, int threshold, int divisor)
    {
        ll result = 0;
        for (const int& num : nums)
        {
            result += ceil(num, divisor);
        }
        return result <= threshold;
    } 

    int smallestDivisor(vector<int>& nums, int threshold) 
    {
        int l = 1, r = *max_element(nums.begin(), nums.end()), m;
        int answer = 0;
        while (l <= r)
        {
            m = l + (r - l) / 2;
            if (!possible(nums, threshold, m))
            {
                l = m + 1;
            }
            else
            {
                answer = m;
                r = m - 1;
            }
        }

        return answer;
    }
};