class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) 
    {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        vector<vector<int>> ans;
        for(int i = 0; i<n-3; i++)
        {
            if(i>0 && nums[i-1] == nums[i]) continue;
            for(int j = i+1; j<n-2; j++)
            {
                if(j>i+1 && nums[j-1] == nums[j]) continue;
                int k = n-1;
                int l = j+1;
                while(l<k && l<n-1)
                {
                    long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];

                    if(sum < target)
                    {
                        l++ ;
                    }
                    else if(sum > target)
                    {
                        k-- ;
                    }
                    else
                    {
                        ans.push_back({ nums[i] , nums[j] , nums[l] , nums[k] });
                        l++; k--;
                        while( l<k && nums[l] == nums[l-1]) l++;
                    }
                }
            }
        }       
        return ans;
    }
};
