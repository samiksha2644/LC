class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
        int n = bulbs.size();
        sort(bulbs.begin(), bulbs.end());
        unordered_map<int, int> mp;
        for(int it: bulbs) cout<<it<<" ";
        cout<<endl;
        for(int i=0; i<n; i++)
        {
            if(mp.find(bulbs[i]) == mp.end()) //i didnt find the curr element
            {
                mp[bulbs[i]]++;
            }
            else // i found the curr elem reduce the freq
            { 
                mp[bulbs[i]]--;
                if(mp[bulbs[i]] == 0) mp.erase(bulbs[i]);
            }
        }       
        
        vector<int> ans;
        for(auto it : mp)
        {
            int key = it.first;
            ans.push_back(key);
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};
