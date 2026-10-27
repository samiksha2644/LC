class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) 
    {
        vector<int> posArr, negArr;

        for(int it: nums)
        {
            if(it<0) negArr.push_back(it);
            else posArr.push_back(it);
        }
        int x=0, y=0;
        for(int i=0; i<nums.size(); i+=2)
        {
            nums[i] = posArr[x];
            nums[i+1] = negArr[y];

            x++; y++;
        }

        return nums;
    }
};
