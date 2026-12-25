class Solution {
public:
    int countAsterisks(string s) {
        bool include = true;
        int res = 0;
        for(const char& c : s)
        {
            if (c == '|') include = !include;
            if(include && c == '*') res++;
        }
        return res;
    }
};