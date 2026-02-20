class Solution {
  public:
  
    static bool compare(string a, string b)
    {
        return a+b > b+a;
    }
    string largestNumber(vector<int> &arr) 
    {
        // code here
        // sort(arr.begin(), arr.end());
        
        vector<string>strs;
        
        for(int ele : arr)
        {
            strs.push_back(to_string(ele));
        }
        
        string ans = "";
        sort(strs.begin(), strs.end(), compare);
        
        for(string s : strs)
        {
            ans += s;
        }
        
        if(ans[0] == '0') return "0";
        
        return ans;
    }
};
