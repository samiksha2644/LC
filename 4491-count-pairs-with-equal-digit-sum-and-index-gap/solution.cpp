class Solution {
public:
    int DigitSum(int a)
    {
        int sum = 0;
        while(a>0)
        {
            sum += a%10;
            a = a/10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) 
    {
        unordered_map<int, int> mp;
        long long ans = 0;

        // for(int i=0; i<d; i++)
        // {
        //     mp[]
        // }

        for(int j=d; j<nums.size(); j++)
        {
            //----------------BRUTE---------------
            //int sum_j = DigitSum(nums[j]);
            // int last_valid = j-d;
            // int i=0 ;
            // while(i <= last_valid)
            // {
            //     int sum_i = DigitSum(nums[i]);
            //     if(sum_i == sum_j)
            //     ans++;

            //     i++ ;
            // }        

            //-----------OPTIMAL------------------
            int i = j-d;
            int sum_i = DigitSum(nums[i]);
            int sum_j = DigitSum(nums[j]);

            mp[sum_i]++ ;

            ans += mp[sum_j];                      
        }

        return ans;
        
    }
};
