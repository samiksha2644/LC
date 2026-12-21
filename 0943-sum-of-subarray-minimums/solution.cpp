class Solution {
public:
    vector<int> getNSL(vector<int> &arr, int n)
    {
        if(n==1) return {-1};
        stack<int> st;
        vector<int> NSL; NSL.push_back(-1);
        st.push(0);
        for(int i=1; i<n; i++)
        {
            if(arr[i] <= arr[st.top()]) {
                while(!st.empty() && arr[st.top()] >= arr[i])
                {
                    st.pop();
                }
            }
            st.empty() ? NSL.push_back(-1) : NSL.push_back(st.top());
            st.push(i);
        }
        //for(int it: NSL)
        // cout<<it<<" ";
        // cout<<"HI"<<endl;
        return NSL;
    }

    vector<int> getNSR(vector<int> &arr, int n)
    {
        stack<int> st;
        vector<int> NSR(n); NSR[n-1] = n; 
        st.push(n-1);
        if(n== 1) return {1};
        for(int i=n-2; i>=0; i--)
        {
            if(arr[i] < arr[st.top()]) {
                while(!st.empty() && arr[st.top()] > arr[i])
                {
                    st.pop();
                }
            }
            st.empty() ? NSR[i] = n : NSR[i] = st.top();
            st.push(i);
        }

        //for(int it: NSR)
        // cout<<it<<" ";
        return NSR;
    }

    int sumSubarrayMins(vector<int>& arr) 
    {
        int n = arr.size();
        vector<int> NSL = getNSL(arr, n); 
        vector<int> NSR = getNSR(arr, n);

        long long mod = 1e9 + 7;
        long long sum = 0;
        for(int i=0; i<n; i++)
        {
            long long numberWays = (i-NSL[i]) * (NSR[i]-i); 
            sum += arr[i] * numberWays;      

            sum = sum % mod;     
        }
        return sum;
    }
};
