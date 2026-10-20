class Solution {
public:
    int differenceOfSum(vector<int>& nums) 
    {
        int sumArr = 0, sumDig = 0;
        for(int it : nums)
        {
            sumArr+= it;
            int temp = it;
            while(temp>=1)
            {
                sumDig += temp%10;
                temp = temp/10;
            }
        }

        return abs(sumArr-sumDig);
    }
};
