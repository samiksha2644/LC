class Solution {
public:
    long long maximizeSum(vector<int>& nums, int k) 
    {
        long long sum = 0;

        vector<int> difference;

        for(int i=0; i<nums.size(); i++)
        {
            sum += nums[i];

            string str = to_string(nums[i]);

            sort(str.begin(), str.end(), greater<char>());

            int greatestNum = stoi(str);

            int diff = greatestNum - nums[i];
            difference.push_back(diff);
        }

        sort(difference.begin(), difference.end(), greater<int>());

        long long maxSum = sum;

        for(int diff : difference)
            {
                if(k==0) break;

                maxSum += diff; k--; 
            }

        return maxSum;
    }
};
