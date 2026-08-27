class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) 
    {
        unordered_set<string> st(wordList.begin(), wordList.end());

        queue<string> q;
         
        if(st.find(endWord) == st.end()) return 0;

        q.push(beginWord);

        int level = 1;
        while(!q.empty())
        {
            int sz = q.size();

            while(sz--)
            {
                string word = q.front();
                q.pop();

                for(int i=0; i<beginWord.size(); i++)
                {
                    char original = word[i];

                    for(char ch = 'a'; ch<='z'; ch++)
                    {
                        if(ch == original) continue;

                        word[i] = ch;

                        if(st.find(word) != st.end())
                        {
                            if(word == endWord) return level+1;
                            st.erase(word);
                            q.push(word);
                        }
                    }

                    word[i] = original;
                }              
            }

            level++;
        }


        return 0;
    }
};
