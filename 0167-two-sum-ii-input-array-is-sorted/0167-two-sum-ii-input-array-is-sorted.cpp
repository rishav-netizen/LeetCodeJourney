class Solution {
public:
    // int search(vector<int>& numbers, int target, int l, int r)
    // {
    //     int high = r, low = l;
    //     while (low <= high)
    //     {
    //         int m = low + (high - low) / 2;
    //         if (numbers[m] == target) return m;
    //         if (target < numbers[m]) high = m - 1;
    //         else low = m + 1;
    //     }
    //     return -1;
    // }

    vector<int> twoSum(vector<int>& numbers, int target) 
    {
        int l = 0, r = numbers.size() - 1;
        while (l <= r)
        {
            int other = target - numbers[l];
            if (numbers[r] == other) return {l + 1, r + 1};
            if (numbers[r] > other) r--;
            else l++;
        }
        return {};
    }
};