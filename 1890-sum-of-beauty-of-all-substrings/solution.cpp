class Solution {
public:
    int beautySum(string s) 
    {
        int n = s.length();
        if(n<3) return 0;

        int ans = 0;
        for(int i=0; i<n; i++)
        {
            vector<int>freqVec(26, 0);
            for(int j=i; j<n; j++)
            {
                freqVec[s[j] - 'a']++;
                int maxFreq = *max_element(freqVec.begin(), freqVec.end());
                int minFreq = INT_MAX;
                for(int freq : freqVec)
                {
                    if(freq>0) minFreq = min(minFreq, freq);
                }
                ans += (maxFreq - minFreq);
            }
        }

        return ans;
    }
};
