class Solution {
public:
    int myAtoi(string s) 
    {
        int i=0;
        long long ans= 0;
        bool neg = false;
        while(i<s.length() && s[i] == ' ') i++;
        if(s[i] == '-' ) {neg = true; i++ ;}
        else if(s[i] == '+') i++ ;
        while(i<s.length() && s[i] == '0') i++;
        while (i < s.length() && s[i] >= '0' && s[i] <= '9') {
        int digit = s[i] - '0';

        if (ans > (INT_MAX - digit) / 10)
            return neg ? INT_MIN : INT_MAX;

        ans = ans * 10 + digit;
        i++;
        }

        if(neg) return -ans;
        return ans;
    }
};
