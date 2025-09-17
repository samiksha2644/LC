class Solution {
public:
    bool isPalindrome(int x) 
    {
       if(x<0) return false;

       int rem, mul = 1, temp = x;
       long int sum = 0;
       while(temp>0)
       {
            rem = temp%10;
            temp /= 10;

            sum = sum*10 + rem;
       }

       if(sum == x) return true;
       else return false;
    }
};
