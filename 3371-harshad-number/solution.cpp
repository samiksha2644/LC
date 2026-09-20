class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int n) 
    {
        int x = n;
        int sum = 0;
        while(x>=1)
        {
            int rem = x%10;
            x = x/10;
            sum += rem;
        }
        cout<<sum;
        if(n%sum == 0) return sum; else return -1;
    }
};
