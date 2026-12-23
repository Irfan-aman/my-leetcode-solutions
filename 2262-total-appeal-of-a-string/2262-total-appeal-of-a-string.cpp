class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        long long res=0;
        vector<int> freq(26,-1);
        for(int i=0;i<n;i++){
            if( freq[s[i]-'a']==-1)res += (i+1)*(n-i);
            else res += 1LL*(i-freq[s[i]-'a'])*(n-i);
            freq[s[i]-'a']=i;
        }
        return res;
    }
};