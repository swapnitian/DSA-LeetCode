class Solution {
using ll = long long;
    void getNSL (vector<int>& v, vector<int>& arr){
        int n = arr.size();
        stack<int> st;

        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[i] <= arr[st.top()]){
                st.pop();
            }
            v[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }
    }
    void getNSR (vector<int>& v, vector<int>& arr){
        int n = arr.size();
        stack<int> st;

        for(int i = n-1; i >= 0; i--){
            while(!st.empty() && arr[i] < arr[st.top()]){
                st.pop();
            }
            v[i] = (st.empty()) ? n : st.top();
            st.push(i);
        }
    }
    ll sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        vector<int> NSL(n, -1);
        vector<int> NSR(n,  n);

        getNSL(NSL, arr);
        getNSR(NSR, arr);

        ll ans = 0;
        for(int i = 0; i < n; i++){
            ans = (ans + 1LL*arr[i]*(i - NSL[i])*(NSR[i]-i));
        }
        return ans;
    }
    void getNLL (vector<int>& v, vector<int>& arr){
        int n = arr.size();
        stack<int> st;

        for(int i = 0; i < n; i++){
            while(!st.empty() && arr[i] >= arr[st.top()]){
                st.pop();
            }
            v[i] = (st.empty()) ? -1 : st.top();
            st.push(i);
        }
    }
    void getNLR (vector<int>& v, vector<int>& arr){
        int n = arr.size();
        stack<int> st;

        for(int i = n-1; i >= 0; i--){
            while(!st.empty() && arr[i] > arr[st.top()]){
                st.pop();
            }
            v[i] = (st.empty()) ? n : st.top();
            st.push(i);
        }
    }
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> NLL(n, -1);
        vector<int> NLR(n, -1);

        getNLL(NLL, nums);
        getNLR(NLR, nums);

        ll subArrayminimum = sumSubarrayMins(nums);

        ll subArraymaximum = 0;
        for(int i = 0; i < n; i++){
            subArraymaximum += 1LL*nums[i]*(i-NLL[i])*(NLR[i]-i);
        }

        ll ans = subArraymaximum - subArrayminimum;

        return ans;
    }   
};