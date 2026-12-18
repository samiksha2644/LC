class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int n = s.length();
        int len = 0, max_len = 0;
        unordered_map<char, int> mp;

        int i = 0, j = 0;

        while(j < n)
        {
            while(j < n && mp.find(s[j]) == mp.end())
            {
                mp[s[j]] = j;
                j++;
            }

            len = j-i;
            max_len = max(max_len, len);

            if(j == n) break;

            while(mp.find(s[j]) != mp.end())
            {
                mp.erase(s[i]);
                i++;
            }

            mp[s[j]] = j;
            j++;
        }

        return max_len;
    }
};
