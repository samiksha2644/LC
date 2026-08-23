class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) 
    {
        unordered_set<string> st(wordList.begin(), wordList.end());

        // If endWord is not present, transformation is impossible
        if(st.find(endWord) == st.end())
            return 0;

        queue<string> q;
        q.push(beginWord);

        int level = 1;

        while(!q.empty())
        {
            int size = q.size();

            while(size--)
            {
                string word = q.front();
                q.pop();

                // Try changing every character
                for(int i = 0; i < word.size(); i++)
                {
                    char original = word[i];

                    for(char ch = 'a'; ch <= 'z'; ch++)
                    {
                        if(ch == original)
                            continue;

                        word[i] = ch;

                        // Valid transformation
                        if(st.find(word) != st.end())
                        {
                            if(word == endWord)
                                return level + 1;

                            q.push(word);

                            // Mark as visited
                            st.erase(word);
                        }
                    }

                    // Restore original character
                    word[i] = original;
                }
            }

            level++;
        }

        return 0;
    }
};
