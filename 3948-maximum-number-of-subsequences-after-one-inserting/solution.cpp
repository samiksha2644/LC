class Solution {
public:
    long long numOfSubsequences(string s) {
        long long l = 0, lc = 0, lct = 0;

        long long len = s.length();

        vector<long long> preL(len, 0), preLC(len, 0), suffT(len+1, 0), suffCT(len+1, 0);

        for(int i=0; i<len; i++)
        {
            if(s[i] == 'L') l++;
            else if(s[i] == 'C') lc = lc + l;
            else if(s[i] == 'T') lct = lct + lc;

            preL[i] = l;
            preLC[i] = lc;
        }

        long long old_ans = lct, t = 0, ct = 0;

        for(int i=len-1; i>=0; i--)
        {
            if(s[i] == 'T') t++ ;
            else if (s[i] == 'C') ct = ct + t ;

            suffT[i] = suffT[i] + t;
            suffCT[i] = suffCT[i] + ct;
        }

        long long answer1 = old_ans + suffCT[0];
        long long answer2 = old_ans + preLC[len-1];

        // for inserting c, we need to check each and every single value of c at each index
        long long answer3 = 0;
        for(int i=0;i < len; i++)
        {
            answer3 = max(answer3, preL[i] * suffT[i+1]);
        }

        return max({answer1, answer2, answer3 + old_ans});

    }
};
