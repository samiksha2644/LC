class Solution 
{
public:
    bool squareIsWhite(string s) 
    {

        // Write your logic here to determine the color based on the string s.
        // Return "Black" or "White" based on the problem statement.

        char first = s[0];
        int second = s[1] - '0';

        if(first == 'a' || first == 'c' || first == 'e' || first == 'g' )
        {
            return !(second%2) ;
        }
        else 
        {
            return second%2;
        }

        return "";
    }

};

