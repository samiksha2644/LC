class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) return false;
        vector<int> count1(26, 0), count2(26, 0);

        // Count frequency in s1
        for (char c : s1) count1[c - 'a']++;

        // Initial window in s2
        for (int i = 0; i < s1.length(); ++i)
            count2[s2[i] - 'a']++;

        // Slide the window
        for (int i = 0; i <= s2.length() - s1.length(); ++i) {
            if (count1 == count2) return true;
            // Move window: remove left, add right
            if (i + s1.length() < s2.length()) {
                count2[s2[i] - 'a']--;
                count2[s2[i + s1.length()] - 'a']++;
            }
        }
        return false;
    }
};
