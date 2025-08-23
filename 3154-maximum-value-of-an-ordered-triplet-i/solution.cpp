class Solution {
public:
    long long maximumTripletValue(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefixMax(n), suffixMax(n);

        // prefix max
        prefixMax[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefixMax[i] = max(prefixMax[i-1], nums[i]);
        }

        // suffix max
        suffixMax[n-1] = nums[n-1];
        for (int i = n-2; i >= 0; i--) {
            suffixMax[i] = max(suffixMax[i+1], nums[i]);
        }

        long long ans = 0; // value can't be negative
        for (int j = 1; j < n-1; j++) {
            long long left = prefixMax[j-1];
            long long right = suffixMax[j+1];
            ans = max(ans, (left - nums[j]) * right);
        }
        return ans;
    }
};

