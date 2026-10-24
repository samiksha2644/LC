class Solution {
public:
    void rotate(vector<int>& nums, int k) 
    {
        int n = nums.size();
        vector<int> ans(n);
        
        int i = 0,  j = k;
        if(k>n)
        j = k%n;

        while(j<n)
        {
            ans[j] = nums[i];
            i++; j++;
        }
        j=0; 
        while(i<n)
        {
            ans[j] = nums[i];
            i++; j++;
        }

        for(int i=0; i<n; i++)
        {
            nums[i] =ans[i];
        }
    }
};
