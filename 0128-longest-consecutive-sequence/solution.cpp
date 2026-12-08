class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_map<int, bool> present, checked;

        int maxLength = 0;

        for(int it: nums)
        {
            present[it] = true;
        }


        for(int it: nums)
        {
            if( !checked[it] && !present[it-1] ) 
            { // current item not visited as a longestSubs //the prev consecutive not present 
                int cnt = 0;
                cnt++;
                while(present[it+1])
                {
                    cnt++;
                    checked[it] = true; it++;
                }
                maxLength = max(cnt, maxLength); 
            }
            else // prev consecutive present 
            {
                // skip the current iterated item
            }
        }

        return maxLength;
    }
};
