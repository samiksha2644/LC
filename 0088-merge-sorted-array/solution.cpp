class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) 
    {
        int idx = nums1.size()-1;
        int i=m-1, j=n-1;

        if (n==0) return;

        if (m==0) 
        {
            for(int i=0; i<n; i++)
            {nums1[i] = nums2[i];}
            return; 
        }

        while(i>=0 && j>=0 && idx>=0)
        {
            if(i>=0 && nums1[i] >= nums2[j])
            {
               nums1[idx] = nums1[i];
               i-- ;
            } 

            else 
            {
               if(j>=0 && nums1[i] <= nums2[j])
               { nums1[idx] = nums2[j];
               j-- ; }
            } 
 
            idx--;
        }

        if(i<0)
        {
            for(int k = idx; k>=0; k--)
            { nums1[idx] = nums2[k]; idx-- ;}
        }

        if(j<0)
        {
            for(int k = idx; k>=0; k--)
            { nums1[idx] = nums1[k]; idx-- ;}
        }
    }
};
