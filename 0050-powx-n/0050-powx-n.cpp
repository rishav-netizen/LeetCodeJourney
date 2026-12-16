typedef long long ll;
typedef long double ld;
class Solution {
public:
    double myPow(double x, int n) {
        ll exponent = n;
        ld base = x;
        if (exponent < 0)
        {
            base = 1.0L / base;
            exponent = -exponent;
        }

        ld result = 1.0;
        while (exponent > 0)
        {
            if (exponent % 2 != 0)
            {   
                result *= base;
            }   
            base *= base;
            exponent /= 2;
        }
        return (double)result;
    }
};