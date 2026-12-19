class Solution {
public:
    void combinations(int idx, const string& digits, string& subs, vector<string>& result, const map<char, string>& letters_for)
    {
        if (static_cast<int>(subs.size()) == digits.size())
        {
            result.push_back(subs);
            return;
        }


        const string& letters = letters_for.at(digits[idx]);
        for(char c : letters) // go over letters given by each number key
        {
            subs.push_back(c); // pick it
            combinations(idx + 1, digits, subs, result, letters_for); // explore for next idx
            subs.pop_back(); // pop it back 
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        vector<string> result;
        string subs;
        map<char, string> letters_for = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        combinations(0, digits, subs, result, letters_for);

        return result;
    }
};