class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) 
    {
        // Sliding window
        sort(nums.begin(), nums.end());
        int left = 0;
        int ans = 0;
        long curr = 0;
        
        for (int right = 0; right < nums.size(); right++) {
            long target = nums[right];
            curr += target;
            
            while ((right - left + 1) * target - curr > k) {
                curr -= nums[left];
                left++;
            }
            
            ans = max(ans, right - left + 1);
        }
        
        return ans;        



        // APPROACH 1: Modified brute force--- CAUSES TLE & MLE if not properly implemented
        // sort(nums.begin(), nums.end(), greater<int>());
        // int maxFreq = 0;
        
        // vector<int> temp = nums;
        // for(int i = 0; i<nums.size()-1; i++)
        // {
        //     int freq = 0;
        //     int oprns = k;
        //     temp = nums;
        //     int j=i;
        //     while(oprns >= 0 && j<nums.size()-1)
        //     {
        //         int diff = temp[j] - temp[j+1]; 
                
        //         if(diff <= oprns) 
        //         {
        //             temp[j+1] = temp[j]; freq++;
        //             oprns -= diff;
        //             if(oprns == 0) break;
        //         }
        //         else break;

        //         j++;
        //     }   
        //     maxFreq = max(maxFreq, freq);
        // }    

        // return maxFreq+1;
    }
};
