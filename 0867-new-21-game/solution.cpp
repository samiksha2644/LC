class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        if (k == 0) return 1.0;
        if (n < k) return 0.0;
        if (n >= k + maxPts - 1) return 1.0;

        vector<double> p(k, 0.0);
        p[0] = 1.0;

        double windowSum = 1.0;   // running sum of last maxPts probabilities
        for (int i = 1; i < k; i++) {
            p[i] = windowSum / maxPts;
            windowSum += p[i];
            if (i - maxPts >= 0) windowSum -= p[i - maxPts];
        }

        double ans = 0.0;
        for (int i = 0; i < k; i++) {
            int lo = max(1, k - i);
            int hi = min(maxPts, n - i);
            if (lo <= hi) {
                ans += p[i] * (double)(hi - lo + 1) / maxPts;
            }
        }

        return ans;
    }
};

