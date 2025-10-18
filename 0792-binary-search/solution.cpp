class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        return binary_search(nums, 0, nums.size()-1, target);
    }

    int binary_search(vector<int>&nums, int st, int end, int target)
    {
        if(st>end) return -1;

        int mid = (st + end)/2;

        if(nums[mid] ==  target) return mid;
        else if(nums[mid]>target) return binary_search(nums,0, mid-1, target);
        else return binary_search(nums, mid+1, end, target);    
    }
};
