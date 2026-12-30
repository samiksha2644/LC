class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
        unordered_map<string, int> mp;
        int kptr = 0;
        for(auto it: arr)
        {
            mp[it]++;
            cout<<it<<" ";
        }    
        cout<<endl;


        for(auto it : arr)
        {
            // string s = it.first;
            // int freq = it.second;

            if(mp[it] == 1)
            kptr++;

            // cout<<s<<"\t";
            // cout<<freq<<"\t"<<endl;
            if(kptr == k) return it;
        }

        return "";
    }
};
