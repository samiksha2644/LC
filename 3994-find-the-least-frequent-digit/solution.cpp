#include<algorithm>
class Solution {
public:
    int getLeastFrequentDigit(int n) 
    {
       string s = to_string(n); 
        int min_count = INT_MAX, ans=0;
       vector<int>count{0,0,0,0,0,0,0,0,0,0};
       for(int i=0; i<s.size(); i++)
       {
           switch(s[i])
           {
               case '0':
               count[0]++;
               break;

               case '1':
               count[1]++;
               break;

               case '2':
               count[2]++;
               break;

               case '3':
               count[3]++;
               break;

               case '4':
               count[4]++;
               break;

               case '5':
               count[5]++;
               break;

               case '6':
               count[6]++;
               break;

               case '7':
               count[7]++;
               break;

               case '8':
               count[8]++;
               break;

               case '9':
               count[9]++;
               break;
           }
       }

        for(int i=0; i<10; i++)
        {
            if(count[i]!=0)
            {
                
                if(count[i]<min_count)
                {
                    min_count = count[i];
                    ans = i;
                }
                // else
                // {
                //     if(count[i] == min_count)
                //     {
                        
                //     }
                // }
            }
        }

        
        return ans;
    }
};
