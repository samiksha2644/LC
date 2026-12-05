class Solution {
public:
    vector<string> commonChars(vector<string>& words) 
    {
        vector<int> common(26, 0);

        // Step 1: Frequency of first word
        for(char ch : words[0])
        {
            common[ch - 'a']++;
        }

        // Step 2: Compare with remaining words
        for(int i = 1; i < words.size(); i++)
        {
            vector<int> freq(26, 0);

            // Calculate current word frequency
            for(char ch : words[i])
            {
                freq[ch - 'a']++;
            }

            // Step 3: Keep minimum frequency
            for(int j = 0; j < 26; j++)
            {
                common[j] = min(common[j], freq[j]);
            }
        }

        // Step 4: Construct answer
        vector<string> ans;

        for(int i = 0; i < 26; i++)
        {
            while(common[i] > 0)
            {
                string s(1, 'a' + i);
                ans.push_back(s);
                common[i]--;
            }
        }

        return ans;
    }
};
