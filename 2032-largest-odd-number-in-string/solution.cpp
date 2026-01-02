#include<stdexcept>
class Solution {
public:
    string largestOddNumber(string num) 
    {
        for(int i=num.length()-1 ; i>=0; i--)
        {
            char digit = num[i];
            int val = digit - '0';
            if (val % 2 == 1) return num.substr(0,i+1);
        }
        return "";
    }
};
