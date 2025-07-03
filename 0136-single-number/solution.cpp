class Solution {
public:
    int singleNumber(vector<int>& nums) 
    {
    int item = 0;
    for(int val: nums)
        {
            item = item ^ val;
        }
        return item;
    }
};


// vector<int> num = {1,2,1,2,5}
