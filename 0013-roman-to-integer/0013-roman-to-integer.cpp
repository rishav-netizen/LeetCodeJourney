class Solution {
public:
    int romanCharToInt(char c)
    {
        switch (c)
        {
            case 'I':
                return 1;
            case 'V':
                return 5;
            case 'X':
                return 10;
            case 'L':
                return 50;
            case 'C':
                return 100;
            case 'D':
                return 500;
            case 'M':
                return 1000;
        }
        return 0;
    }

    int romanToInt(string s) 
    {
        int i = 0, n = s.size();
        int value = 0;
        while (i < n)
        {
            int curr = romanCharToInt(s[i]);

            if (i + 1 < n && curr < romanCharToInt(s[i + 1]))
            {
                value -= curr;
            }
            else
            {
                value += curr;
            }
            i++;
        }
        return value;
    }
};