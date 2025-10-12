class Solution {
public:
    bool scoreBalance(string s) 
    {
        int n=s.length(), sum=0;
        if(n==0 || n==1) return false;
        for(int i=0; i<n; i++)
        {
            sum+=s[i] - 96;
        }

        int leftSum = sum, rightSum = 0;
        for(int i=n-1; i>0; i--)
        {
            cout<<leftSum<<endl<<rightSum<<endl;
            leftSum -= (s[i] - 96);
            rightSum += (s[i] - 96);
            if(leftSum == rightSum) return true;
        }

        return false;
    }
};
