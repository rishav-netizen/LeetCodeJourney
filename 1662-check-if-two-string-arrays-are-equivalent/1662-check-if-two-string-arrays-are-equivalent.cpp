class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string string1 = "", string2 = "";
        for(const string &each : word1)
        {
            string1 += each;
        }
        for(const string &each : word2)
        {
            string2 += each;
        }
        return string1 == string2;
    }
};