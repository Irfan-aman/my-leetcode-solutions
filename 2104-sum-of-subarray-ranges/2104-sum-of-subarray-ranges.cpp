class Solution {
public:
    typedef long long ll;
    ll getSumOfAllSubarrMin(vector<int>& nums){
        int n=nums.size();
        vector<int> nsl(n),nsr(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>nums[i])st.pop();
            nsl[i]= st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>=nums[i])st.pop();
            nsr[i]= st.empty()?n:st.top();
            st.push(i);
        }
        ll res=0;
        for(int i=0;i<n;i++){
            ll ls= i-nsl[i];
            ll rs=nsr[i]-i;
            res += (ls*rs*nums[i]);
        }
        return res;
    }
    ll getSumOfAllSubarrMax(vector<int>& nums){
        int n=nums.size();
        vector<int> ngl(n),ngr(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<nums[i])st.pop();
            ngl[i]= st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i])st.pop();
            ngr[i]= st.empty()?n:st.top();
            st.push(i);
        }
        ll res=0;
        for(int i=0;i<n;i++){
            ll ls= i-ngl[i];
            ll rs=ngr[i]-i;
            res += (ls*rs*nums[i]);
        }
        return res;
    }
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll sumOfAllSubarrMin=getSumOfAllSubarrMin(nums);
        ll sumOfAllSubarrMax=getSumOfAllSubarrMax(nums);
        return sumOfAllSubarrMax-sumOfAllSubarrMin;
    }
};