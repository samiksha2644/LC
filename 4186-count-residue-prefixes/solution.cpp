class Solution 
{
public:
    int checkNonZerosInArr(int freq[26])
    {
        int distChars = 0;
        for(int i=0; i<26; i++)
        {
           if(freq[i] != 0) distChars++; 
        }
        return distChars;
    }
    int residuePrefixes(string s) 
    {
        int n = s.length();
        int freq[26] = {0};
        int residue = 0;
        for(int i=0; i<n; i++)
        {
            freq[s[i] - 'a']++;
            int distChars = checkNonZerosInArr(freq);
            if( (i+1)%3 == distChars )
            residue++ ;
        }

        return residue;
    }
};
