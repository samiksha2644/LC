class Solution {
public:
    bool isValid(string s) 
    {
        vector<char>stack;
        for(char c : s)
        {
            if(c=='(' || c=='[' || c=='{')
            stack.push_back(c);

            else 
            {
                if (stack.empty())
                return false; 

                char x = stack.back();
                stack.pop_back();
                if(c==')' && x!= '(') return false;
                if(c==']' && x!= '[') return false;
                if(c=='}' && x!= '{') return false;
            }
        }
           if(stack.empty())
           return true;
           else 
           return false;
    }
};
