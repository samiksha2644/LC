class Solution {
public:
    bool isPalindrome(int x) 
    {
        bool c = false;
        int mod, temp = x; 
        long long int sum=0; 

        if(x<0) return c;

        while(temp>0)
        {
            mod = temp%10;
            temp = temp/10;
            sum = sum*10 + mod;      
        }

        if(sum == x)
        c = true;

        return c;
    }
};
