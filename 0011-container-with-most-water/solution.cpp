class Solution {
public:
    int maxArea(vector<int>& height) 
    {
        int maxCapacity = INT_MIN;
        int st = 0, end = height.size()-1;

        while(st<end)
        {
            int length = min(height[st], height[end]);
            int breadth = end-st;

            int capacity = length*breadth;

            maxCapacity = max(maxCapacity, capacity);
            if(height[st] < height[end]) st++; 
            else end--;
        }    

        return maxCapacity;
    }
};
