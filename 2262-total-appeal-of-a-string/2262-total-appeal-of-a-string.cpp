class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        long long res=0;
        vector<int> lastIdx(26,-1);
        for(int i=0;i<n;i++){
            res += 1LL*(i-lastIdx[s[i]-'a'])*(n-i);
            lastIdx[s[i]-'a']=i;
        }
        return res;
    }
};