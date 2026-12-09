class Solution {
public:
    int subarraySum(vector<int>& nums, int k) 
    {
        unordered_map<int, int> mp;
        int sum = 0, freq = 0; mp[0] = 1;
        for(int it: nums)
        {
            sum = sum + it;

            int req = sum - k;

            freq = freq + mp[req];

            mp[sum]++ ;
        }    

        return freq;
    }
};
