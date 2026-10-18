class Solution {
public:
    int mostWordsFound(vector<string>& sentences) 
    {
        int maxWords = 0;
        
        for(int i=0; i<sentences.size(); i++)
        {
            int space = 0;
            for(char ch : sentences[i])
            {
                if(ch == ' ') space++ ;
            }

            maxWords = max(maxWords, space);
        }

        return maxWords+1;
    }
};
