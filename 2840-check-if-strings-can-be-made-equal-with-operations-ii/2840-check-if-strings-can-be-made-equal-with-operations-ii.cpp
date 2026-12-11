class Solution {
public:
    bool checkStrings(string s1, string s2) {
        int n = s1.size();

        vector<int> e_hash(26, 0);
        vector<int> o_hash(26, 0);

        for(int i = 0; i < n; i+=2)
        {
            e_hash[s1[i] - 'a']++;
            e_hash[s2[i] - 'a']--;
        }

        for(int i = 1; i < n; i+=2)
        {
            o_hash[s1[i] - 'a']++;
            o_hash[s2[i] - 'a']--;
        }

        for(int i = 0; i < 26; i++)
        {
            if(e_hash[i] != 0 || o_hash[i] != 0) 
            {
                return false;
            }
        }
        return true;
    }
};