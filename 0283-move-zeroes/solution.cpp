class Solution {
public:
    void moveZeroes(vector<int>& nums) 
    {
    // interview ready    
        int zeroPtr = 0;

        for (int numPtr = 0; numPtr < nums.size(); numPtr++) 
        {
            if (nums[numPtr] != 0) 
            {
                swap(nums[zeroPtr], nums[numPtr]);
                zeroPtr++;
            }
        }
    //     my solution
    //     int zeroPtr = 0, numPtr = 0;
    //     while(zeroPtr < nums.size() && numPtr < nums.size())
    //     {
    //         if(nums[zeroPtr] == 0 && nums[numPtr] != 0 && zeroPtr < numPtr)
    //         {
    //             swap(nums[zeroPtr], nums[numPtr]); numPtr++; zeroPtr++;
    //         } 
    //         else if(nums[zeroPtr] == 0) numPtr++;
    //         else zeroPtr++ ;
    //     }
     }
};


