class Solution {
public:
    string frequencySort(string s) 
    {
        unordered_map<char, int> freq;
        for(char ch : s) freq[ch]++ ;

        vector<pair<char, int>> vec(freq.begin(), freq.end());

        sort(vec.begin(), vec.end(), [](auto &a, auto &b){
            return a.second > b.second;
        });
        string result = "";
        for(auto &p : vec)
        {
            result += string(p.second, p.first);
        }

        return result;
    }
};

//         unordered_map<char, int> freq;
//         for(char c : s) freq[c]++;

//         // Make a vector of pairs (char, freq)
//         vector<pair<char, int>> vec(freq.begin(), freq.end());

//         // Sort by frequency in descending order
//         sort(vec.begin(), vec.end(), [](auto &a, auto &b){
//             return a.second > b.second;
//         });

//         string result = "";
//         for(auto &p : vec) {
//             result += string(p.second, p.first); // repeat char by its freq
//         }
//         return result;
