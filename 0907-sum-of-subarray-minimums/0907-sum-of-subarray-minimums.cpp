class Solution {
public:
    int MOD=1e9+7;
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int> nsl(n),nsr(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            nsl[i]= st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            nsr[i]= st.empty()?n:st.top();
            st.push(i);
        }
        int res=0;
        for(int i=0;i<n;i++){
            int left= i-nsl[i];
            int right=nsr[i]-i;
            res =(res+ (1LL*left*right*arr[i])%MOD)%MOD;
        }
        return res;
    }
};