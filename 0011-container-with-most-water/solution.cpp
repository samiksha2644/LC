class Solution {
public:
    int maxArea(vector<int>& height) 
    {
        int n = height.size();
        int maxWater = 0, lp=0;
        int rp = n-1;
        while(lp<rp)
        {
            int width = rp - lp;  //width = 1
            int min_height = min(height[lp], height[rp]); //min_height = 1
            int area = width * min_height; //area = 1*1
            maxWater = max(maxWater, area); //maxWater = 

            height[lp] < height[rp] ? lp++ : rp-- ;
        }
        return maxWater;
    }
};
