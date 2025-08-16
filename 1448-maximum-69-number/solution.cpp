#include<algorithm>
class Solution {
public:
    int maximum69Number (int orig) 
    {
       string num = to_string(orig);
       string n;
       int len = num.length();
       int bigger=0, int_n;
       for(int i=0; i<len; i++)
       {
          n = num;
          n[i] = '9';
          int_n = stoi(n);
          bigger = max(bigger, int_n);
       }   

       return bigger;
    }
};
