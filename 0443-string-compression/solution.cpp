class Solution {
public:
    int compress(vector<char>& chars) 
    {
        int n = chars.size();
        int idx=0;
        for(int i=0; i<n; i++)
        {
            char ch = chars[i];
            int freq = 0;
            while(i < n && chars[i] == ch)
            {
                freq++; i++;
            }

            if(freq == 1) chars[idx++] = ch;
            else
            {
                chars[idx++] = ch;
                string str = to_string(freq);
                for(char s : str)
                {
                    chars[idx++] = s;
                }
            }

            i-- ;
        }    

        chars.resize(idx);
        return idx;
    }
};
