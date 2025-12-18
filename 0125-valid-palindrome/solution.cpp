class Solution {
public:
    bool isPalindrome(string s) 
    {
        int st=0, end = s.length()-1;
        while(st < end)
        {
            if( isalnum(s[st]) && isalnum(s[end]) )
            {
                if( tolower(s[st]) == tolower(s[end]) )
                {
                    st++; end--;
                }
                else return false;
            }
            else if(!isalnum(s[st])) st++ ;
            else if(!isalnum(s[end])) end-- ;
        }
        return true;
    }
};

//         string newString;
//         for(int i=0; i<s.length(); i++)
//         {
//             if( isalnum(s[i]) )
//             {
//                 newString.push_back(tolower(s[i]));
//             }
//         }

//         string StringCopy;
//         StringCopy = newString;
//         reverse(newString.begin(), newString.end());
//         if(StringCopy == newString)
//         return true;
//         else return false;
