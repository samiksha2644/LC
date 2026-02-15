class Solution {
public:
    vector<vector<int>> threeSumNotVeryOptimized(vector<int>& nums) 
    {
        int n = nums.size();
       
        set<vector<int>> uniqueTriplets;

        for(int i=0; i<n; i++)
        { 
            // a + b + c = 0
            // b + c = -a
            // therefore -a = target
            int a = nums[i];

            int target = -a;
            set<int> s;
            for(int j = i+1; j<n; j++)
            {
                int b = nums[j];
                int c = target - b;

                if(s.find(c) != s.end())
                {
                    vector<int> triplet = {a, b, c};
                    sort(triplet.begin(), triplet.end());
                    uniqueTriplets.insert(triplet);
                }
                s.insert(b);
            }
        }

         vector<vector<int>> ans(uniqueTriplets.begin(), uniqueTriplets.end());
         return ans;
    }

    vector<vector<int>> threeSum(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end());

        int n=nums.size();
        vector<vector<int>> ans;
        for(int i=0; i<n; i++)
        {
            if(i>0 && nums[i-1] == nums[i]) continue;
            int j=i+1, k=n-1;
            while(j<k)
            {
                int sum = 0;
                sum = nums[i] + nums[j] + nums[k];

                if(sum < 0) j++ ;
                else if(sum > 0) k--;
                else{
                    ans.push_back( {nums[i], nums[j], nums[k]} );
                    j++; k--;

                    while(j<k && nums[j]==nums[j-1]) {
                        j++;
                    }
                }
            }
        }

        return ans;
    }
};
