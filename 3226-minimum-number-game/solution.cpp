class Solution {
public:
    vector<int> numberGame(vector<int>& nums) 
    {
        int n = nums.size();
        vector<int> arr(0);

        sort(nums.begin(), nums.end());
        for(int i=0; i<n-1; i+=2)
        {
            int alice_popped = nums[i];
            int bob_popped = nums[i+1];

            arr.push_back(bob_popped);
            arr.push_back(alice_popped);
        }

        return arr;
    }
};
