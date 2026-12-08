class Solution {
public:
    int mySqrt(int x) 
    {
        // Binary Search - Accepted Code
        long st = 1, end = x;
        if(x==1) return 1;
        else if(x==0) return 0;
        while(st<=end)
        {
            long mid = (st+end)/2 ;
            long square =  mid*mid;
            if(square == x) return (int) mid;
            else if(square < x) st = mid+1;
            else  end = mid-1;
        }
        return st-1;

        // Linear Search 
        // if(x==1) return 1;
        // else if(x==0) return 0;
        // long ans = 1;
        // for(long num=1; num<=x; num++)
        // {
        //     long long  sqr = num*num;
            
        //     if(sqr > x) return (int)ans;
        //     else if(sqr == x) return (int)num;

        //     ans = num;
        // }
        
        // return -1;
    }
};
