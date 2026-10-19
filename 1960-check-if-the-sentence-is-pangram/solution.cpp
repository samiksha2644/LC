class Solution {
public:
    bool checkIfPangram(string sentence) 
    {
        vector<bool> freq(26, false);
        for(int i=0; i<sentence.length(); i++)
        {
            if(!freq[sentence[i] - 'a'])
            freq[sentence[i] - 'a'] = true;
        }

        for(int i=0; i<26; i++)
        {
            if(! freq[i]) return false;
        }

        return true;
    }
};
