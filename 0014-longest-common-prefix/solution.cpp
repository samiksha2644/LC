class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) 
    {
        if(strs.size() == 0) return "";
        string str = strs[0];
        for(int i=1; i<strs.size(); i++)
        {
            string ans = "";
            string str2 = strs[i];
            int j = 0;
            while(j<str.length() && j < str2.length() &&str[j] == str2[j])
            {
                ans += str[j]; j++;
            }
            str = ans;
        }

        return str;
    }
};
