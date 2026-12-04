class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        int maxLen=1, startIdx=0;
        vector<vector<bool>> dp(n,vector<bool>(n));
        for(int i=0;i<n;i++)dp[i][i]=true;
        for(int L=2;L<=n;L++){
            for(int i=0;i<n-L+1;i++){
                int j=i+L-1;
                if(s[i]==s[j] && L==2){
                    dp[i][j]=true;
                    maxLen=2;
                    startIdx=i;
                }else if(s[i]==s[j] && dp[i+1][j-1]){
                    dp[i][j]=true;
                    if(j-i+1>maxLen){
                        maxLen=j-i+1;
                        startIdx=i;
                    }
                }else dp[i][j]=false;
            }
        }
        return s.substr(startIdx,maxLen);
    }
};