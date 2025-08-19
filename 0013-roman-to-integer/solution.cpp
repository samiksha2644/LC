class Solution {
public:
    int romanToInt(string s) 
    {
        int n = s.length();
        vector<int>converted;
        for(int i=0; i<n; i++)
        {
            switch(s[i])
            {
                case 'I':
                converted.push_back(1);
                break;

                case 'V':
                converted.push_back(5);
                break;

                case 'X':
                converted.push_back(10);
                break;

                case 'L':
                converted.push_back(50);
                break;

                case 'C':
                converted.push_back(100);
                break;

                case 'D':
                converted.push_back(500);
                break;

                case 'M':
                converted.push_back(1000);
                break;
            }
        }

        int sum = converted[n-1];

        for(int j = n-1; j>0; j--)
        {
            if(converted[j-1] >= converted[j])
            sum = sum + converted[j-1] ;

            else
            sum = sum - converted[j-1] ;
        }

        return sum;
    }
};
