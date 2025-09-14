class Solution {
public:
    vector<int> getNoZeroIntegers(int n) {
        // Try every possible split from 1 to n-1
        for (int a = 1; a < n; ++a) {
            int b = n - a;
            // Check if both a and b are "no-zero" (no digit is 0)
            if (isNoZero(a) && isNoZero(b)) {
                return {a, b};
            }
        }
        // The problem guarantees there is always a solution
        return {};
    }
    
    bool isNoZero(int x) {
        while (x > 0) {
            if (x % 10 == 0) return false;
            x /= 10;
        }
        return true;
    }
};
