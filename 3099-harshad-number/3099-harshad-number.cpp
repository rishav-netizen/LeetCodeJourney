class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int sum = 0, n = x;
        while (n) {
            sum += (n % 10);
            n /= 10;
        }
        if (x % sum != 0)
            sum = -1;
        return sum;
    }
};