class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        unordered_map<int, int> m;
        vector<int> ans;
        int n = nums.size();
        int sec, first;

        for(int i=0; i<n; i++)
        {
            first = nums[i];
            sec = target - first;
            if(m.find(sec) != m.end())
            {
                ans.push_back(i);
                ans.push_back(m[sec]);
            }

            m[first] = i;

        }

        return ans;
    }
};

/*

int n = nums.size();
        vector<int> ans; 
        int start = 0, end = n-1;
        sort(nums.begin(), nums.end());
        while(start<end)
        {
            if(nums[start] + nums[end] == target) 
            {
                ans.push_back(start);
                ans.push_back(end);
                return ans;
            }
            else if(nums[start] + nums[end] > target)
            end-- ;
            else
            start ++;
        }

        return ans; 

*/

