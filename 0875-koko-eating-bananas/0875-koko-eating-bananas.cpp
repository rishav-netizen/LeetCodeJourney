typedef long long ll;
class Solution 
{
public:
    ll time_taken(vector<int>& piles, int k)
    {
        ll total = 0;
        for (const int& each : piles)
        {
            total += (each - 1) / k + 1;
        }
        return total;
    }

    int minEatingSpeed(vector<int>& piles, int h) 
    {
        // we convert finding K into a search space of rates
        int low = 1, mid; // at least 1banana/hr
        int high = *max_element(piles.begin(), piles.end());
        int k = high;
        while (low <= high)
        {   
            mid = low + (high - low) / 2;
            ll total = time_taken(piles, mid);
            if (total <= h) // this means its eating too fast
            {
                k = min(k, mid);
                high = mid - 1; // so find slower rate
            }
            else // its eating too slow
            {
                low = mid + 1; // so find faster rate
            }
        }   
        return k;
    }
};