class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) 
    {
       vector<int> ans;


       while(!nums.empty())
       {
            set<int> distinct;

            for(auto &it : nums)
            {
               distinct.insert(it);
            }

            for(int x : distinct)
            {
                ans.push_back(x);

                auto it = find(nums.begin(), nums.end(), x);

                nums.erase(it);
            }
       }

       return ans;


    }
};






















// 29/09/2026
// harshil today i am hurt again
// you already have a beautiful girlfriend
// she is cute as well
// you both look so good already
// i am sorry
// but you should be sorry cause you hurt me
