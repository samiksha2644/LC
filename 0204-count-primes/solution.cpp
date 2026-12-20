class Solution {
public:
    int countPrimes(int n) 
    {
       if(n<=2) return 0;

       vector<bool> spf(n, true);

       spf[0] = false; spf[1] = false;

       for(int i = 2; i*i<n; i++)
       {
            if(spf[i])
            {
                for(int j = i*i; j<n; j+=i) spf[j] = false; 
            }
       }

        int cnt = 0;
       for(bool bl : spf)
       {
            if(bl) cnt++;
       }

       return cnt;
    }
};
