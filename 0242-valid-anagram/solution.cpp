class Solution 
{
public:
    bool isFreqSame(int sFreq[26], int tFreq[26])
    {
        for(int j=0; j<26; j++)
        {
            if(sFreq[j] != tFreq[j]) return false;
        }
        return true;
    }

    bool isAnagram(string s, string t) 
    {
        int s_size = s.length(), t_size = t.length() ;
        if(s_size != t_size) return false;

        int sFreq[26] = {0},  tFreq[26] = {0} ;
        for(int i=0; i<s_size; i++)
        {
            sFreq[s[i] - 'a']++ ;
            tFreq[t[i] - 'a']++ ;
        }

        if(isFreqSame(sFreq, tFreq)) return true;
        return false;
    }
};
