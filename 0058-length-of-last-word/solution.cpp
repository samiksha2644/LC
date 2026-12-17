class Solution {
public:
    int lengthOfLastWord(string s) 
    {
        int n = s.length();
        int wordLen = 0;
        bool bl;
        if(s[n-1] == ' ') bl = true;
        for(int i=n-1; i>=0; i--)
        {
            if(s[i] != ' ') {wordLen++; bl = false;}
            else if(bl)  {}
            else break;            
        }    

        return wordLen;
    }
};
