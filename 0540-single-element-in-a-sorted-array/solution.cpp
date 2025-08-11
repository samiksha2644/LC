class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) 
    {
        int n = nums.size();  //btw the size of these types of arrays will always be odd with the last index being an even one.
        int start = 0,  end = n-1;
        cout<<"Start: "<<start<<" End: "<<end<<endl;
        while(start<=end)
        {
            int mid = (start + end)/2; 
            if(mid%2 == 0) //mid is even 
            {
                if(start == end)
                { return nums[mid]; }
                else if(nums[mid+1] != nums[mid])  //the single element is present in the LHS
                {end = mid; }  //change the value of end and loop through again
                else //if(nums[mid+1] == nums[mid])
                {start = mid+2; }     

                cout<<"Start: "<<start<<" End: "<<end<<endl; 
            }
            else //mid is odd
            {
                if(start == end)
                { return nums[mid]; }
                else if(nums[mid-1] != nums[mid]) //the single element is present in LHS
                {end = mid-1; }  //change the value of end and loop through again
                else //if(nums[mid-1] == nums[mid])
                {start = mid+1; }

                cout<<"Start: "<<start<<" End: "<<end<<endl;
            }
            
        }  
        return -1;
    }
};   

