class Solution {
public:
    string resultingString(string s) 
    {
        // most intuitive logic 
        string st;

        for(char ch : s)
        {
            if(!st.empty() && (abs(ch - st.back()) == 1 || abs(ch - st.back()) == 25))
            {
                st.pop_back();
            }
            else
            {
                st.push_back(ch);
            }
        }

        return st;

        //--------------------------------------------------------
        // simplified logic
        // string ans = s;
        // int i = 0;

        // while(i + 1 < ans.size())
        // {
        //     char curr = ans[i+1];
        //     char prev = ans[i];

        //     if(abs(curr - prev) == 1 || abs(curr - prev) == 25)
        //     {
        //         ans.erase(i, 2);

        //         if(i > 0)
        //             i--;
        //     }
        //     else
        //     {
        //         i++;
        //     }
        // }

        // return ans;


        //-------------------------------------------------------------------------
        //Approach-1 causes MLE, TLE, complex logic
        // string ans = s;

        // char curr, prev = ' ';
        // for(int i=0; i<ans.size(); i++)
        // {
        //     curr = ans[i];
            
        //     if(curr == prev+1 || curr == prev-1 || abs(curr-prev) == 25)
        //     {
        //         // ans = string(ans.begin(), ans.begin()+(i-1)) + string(ans.begin()+(i+1), ans.end() ) ; // this line cause MLE since multiple times you are creating string here and concatenating
        //         ans.erase(i-1, 2); //alternative line to above 
        //         prev = ' ';
        //         i=-1; 
        //     }
        //     // int ansLen = ans.size();
        //     // if (ansLen <= 2) break;
        //     else prev = curr;
        // }      

        // return ans; 
    }
};
