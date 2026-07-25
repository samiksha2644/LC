class Solution {
public:
    int maxProduct(int n) 
    {
        int pdt = 1;
        vector<int> digits;
        while(n>0)
        {
            int rem = n%10 ;
            //if(rem==0) return pdt;

            n = n/10;
            digits.push_back(rem);
            //pdt *= rem;
        }  

        sort(digits.begin(), digits.end());

        int sz = digits.size();
        if(sz == 1) return digits[0];

        pdt = digits[sz-2] * digits[sz-1] ;
        //cout<<digits[0]<<" "<<digits[1];
        return pdt;
    }
};
