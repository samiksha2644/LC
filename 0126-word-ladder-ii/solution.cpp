class Solution {
public:

    vector<vector<string>> ans;
    unordered_map<string, vector<string>> parent;

    void dfs(string word, string beginWord, vector<string>& path) {

        if (word == beginWord) {
            reverse(path.begin(), path.end());
            ans.push_back(path);
            reverse(path.begin(), path.end());
            return;
        }

        for (string p : parent[word]) {
            path.push_back(p);
            dfs(p, beginWord, path);
            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(
        string beginWord,
        string endWord,
        vector<string>& wordList
    ) {

        unordered_set<string> dict(wordList.begin(), wordList.end());

        if (!dict.count(endWord))
            return {};

        // BFS
        unordered_set<string> current;
        current.insert(beginWord);

        bool found = false;

        while (!current.empty() && !found) {

            // Remove current level from dictionary
            for (string word : current)
                dict.erase(word);

            unordered_set<string> next;

            for (string word : current) {

                string temp = word;

                for (int i = 0; i < word.size(); i++) {

                    char original = temp[i];

                    for (char c = 'a'; c <= 'z'; c++) {

                        if (c == original)
                            continue;

                        temp[i] = c;

                        if (dict.count(temp)) {

                            next.insert(temp);

                            // Store all parents
                            parent[temp].push_back(word);

                            if (temp == endWord)
                                found = true;
                        }
                    }

                    temp[i] = original;
                }
            }

            current = next;
        }

        if (!found)
            return {};

        // DFS from endWord -> beginWord
        vector<string> path;
        path.push_back(endWord);

        dfs(endWord, beginWord, path);

        return ans;
    }
};
