class Solution {
public:
    int minimumSum(int num) {
        vector<int> digits;
        while(num)
        {
            digits.push_back((num % 10));
            num /= 10;
        }

        sort(digits.begin(), digits.end());

        return digits[2] + digits[3] + 10 * (digits[0] + digits[1]);
    }
};