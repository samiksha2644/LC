class Solution {
public:
    int minLights(vector<int>& lights) 
    {
        int n = lights.size();

        // step 1 to store range of the illuminated positions
        vector<vector<int>> illum(n);
        for(int i=0; i<n; i++)
        {
            if(lights[i] != 0)
            {
                int rangeLeft = max(0, i - lights[i]);
                int rangeRight = min(n-1, i + lights[i]);
                illum[i] = {rangeLeft, rangeRight};
            }
        }
        // CODE TO REMOVE EMPTY ARRAYS FROM THE 2D ARRAY, NOT REQUIRED HERE, SINCE WE ARE HANDLING THE EMPTY ARRAY CASE TOO, BUT ITS GOOD TO REMEM THE CODE FOR ANY FUTURE 
        //         illum.erase(
        //     remove_if(illum.begin(), illum.end(),
        //         [](const vector<int>& v) {
        //             return v.empty();
        //         }),
        //     illum.end()
        // );

        sort(illum.begin(), illum.end());

        // step 2 to find positions which arent illuminated using the above ranges
        int farthest = -1, gap = 0;
        int bulbsReq = 0;
        for(auto it: illum)
        {
            if(it.size()==0) continue;
            
            int left = it[0];
            int right = it[1];

            if(left<=farthest+1) // overlap
            {
                farthest = max(farthest, right);
            }
            else // new separate range encountered, i.e gap exists
            {
                // unilluminated range lies between farthest+1 to left-1
                gap = left - farthest - 1;

                // step 3 to assign bulbs and calculate the minimum blubs required
                bulbsReq += gap/3;
                gap%3==0 ? bulbsReq+=0 : bulbsReq+=1;

                // now update farthest
                farthest = max(farthest, right);
            }
            
        }

        if(farthest<n-1) //trailing zeros
        { 
            gap = (n-1)-farthest;
            bulbsReq += gap/3;
            gap%3==0 ? bulbsReq+=0 : bulbsReq+=1;
        }
        
        return bulbsReq;
    }
};
