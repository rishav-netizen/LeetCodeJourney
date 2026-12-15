class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) 
    {
        // normally: arr[i] = i + 1
        // arr:     1 2 3 4 5 
        // index:   0 1 2 3 4
        
        // missing: arr[i] = num_of(missing) + (i + 1) 
        // arr:     2 3 4 7 11
        // index:   0 1 2 3 4 
        // missing: 1 1 1 3 6

        // hence search space is arr of no. of missing numbers that were before the num at i-th index in main arr (which would be increasing sorted)

        int l = 0, r = arr.size() - 1, m, missing_count = 0;
        while (l <= r)
        {
            m = l + (r - l) / 2;
            missing_count = arr[m] - (m + 1);
            if (missing_count >= k)
            {
                r = m - 1;
            }
            else
            {
                l = m + 1;
            } 
        }
        // before final no. that caused no. of missings ≥ k, no. of missing = arr[l - 1] - (l-1 + 1) = arr[l - 1] - l
        // so to go to next, arr[l], we need k - (arr[l - 1] - l) more missings, hence we add that to prev val of arr[l - 1], hence we get k + l

        return k + l;

    }
};