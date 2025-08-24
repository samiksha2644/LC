class Solution {
public:
    int gcdOfOddEvenSums(int n) 
    {
        int sumOdd=0, sumEven=0, ans, max_ans=INT_MIN;
       for(int i=1; i<=n*2; i++)
       {
           if(i%2==0)
               sumEven += i;
           else
               sumOdd += i;
       }

       for(int i=1; i<=n; i++)
       {
           if(sumEven%i==0 && sumOdd%i==0)
               ans = i;
       }

        return ans;
    }
    
};
