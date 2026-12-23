class Solution {
using ll = long long;
ll mod = 1e9 + 7;
public:
    int sumSubarrayMins(vector<int>& arr) {
        stack<int> st;
        int n = arr.size();

        vector<int> NSL(n, -1), NSR(n, n);

        // forming NSL
        st.push(0);
        for(int i = 1; i < n; i++){
            while(!st.empty() && arr[i] < arr[st.top()]) st.pop();

            NSL[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();

        // Forming NSR ARRay
        st.push(n-1);
        for(int i = n-2; i >= 0; i--){
            while(!st.empty() && arr[i] <= arr[st.top()]) st.pop();

            NSR[i] = (st.empty()) ? n : st.top();
            st.push(i);
        }

        ll ans = 0;
        for(int i = 0; i < n; i++){
            ans = (ans + 1LL*arr[i]*(i - NSL[i])*(NSR[i]-i)) % mod;
        }

        return ans%mod;
    }
};