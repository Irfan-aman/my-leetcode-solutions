class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        long long res=0;
        unordered_map<char,int> mp;
        for(int i=0;i<n;i++){
            if(mp.count(s[i])==0)res += (i+1)*(n-i);
            else res += 1LL*(i-mp[s[i]])*(n-i);
            mp[s[i]]=i;
        }
        return res;
    }
};