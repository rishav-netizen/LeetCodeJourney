class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        const int n = nums.size();
        vector<int> arr1, arr2;
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);
        for(int i = 2, j = 0, k = 0; i < n; ++i)
        {
            if (arr1[j] > arr2[k])
            {
                ++j;
                arr1.push_back(nums[i]);
            }
            else
            {
                ++k;
                arr2.push_back(nums[i]);
            }
        }
        int k = 0;
        for (int i = 0; i < arr1.size(); ++i)
        {
            nums[k++] = arr1[i];
        }
        for (int i = 0; i < arr2.size(); ++i)
        {
            nums[k++] = arr2[i];
        }
        return nums;
    }
};