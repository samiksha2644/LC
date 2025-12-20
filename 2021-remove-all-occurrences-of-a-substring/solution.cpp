class Solution {
public:
    string removeOccurrences(string s, string part) 
    {
        int st ;
        while(s.find(part) < s.length() && s.length()>0)
        {
            st = s.find(part);
            s.erase(st, part.length());
        }
        return s;
    }
};
