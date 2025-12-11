class Solution {
public:
    bool isValid(string s) 
    {
        int size = s.length();
        stack<char> st;
        for(int i=0; i<size; i++)
        {
            if(s[i] == '(' || s[i] == '{' || s[i] == '[')  //opening bracket aahe
            {
                st.push(s[i]);
            }

            else //it means closing bracket aahe
            {
                if(st.empty()) return false;
                char ch = st.top(); //pop and check with that char
                st.pop();
                if(s[i] == ')')
                {
                    if(ch!='(') return false;
                }
                else if(s[i] == '}')
                {
                    if(ch!='{') return false;
                }
                else if(s[i] == ']')
                {
                    if(ch!='[') return false;
                }
            }
        }
        return st.empty();
    }
};
