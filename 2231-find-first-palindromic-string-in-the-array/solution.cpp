class Solution 
{
public:
    bool isPalindrome(string word)
    {
        int st = 0, end = word.length() -1 ;
        while(st<=end)
        {
            if(word[st] != word[end]) return false;
            st++; end--;
        }

        return true;
    }

    string firstPalindrome(vector<string>& words) 
    {
        for(int i=0; i<words.size(); i++)
        {
            if(isPalindrome(words[i])) return words[i];
        }

        return "";
    }
};
