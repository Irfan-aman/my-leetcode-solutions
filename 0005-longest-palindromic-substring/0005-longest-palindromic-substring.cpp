class Solution {
public:
    int dp[1001][1001];
    bool isPalindrome(string &s,int i,int j){
        if(i>=j)return true;
        if(dp[i][j]!=-1)return dp[i][j];
        if(s[i]==s[j]){
            return dp[i][j]=isPalindrome(s,i+1,j-1);
        }
        return dp[i][j]=false;
    }
    string longestPalindrome(string s) {
        int n=s.size();
        memset(dp,-1,sizeof(dp));
        int maxLen=0 , startIdx=-1;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(isPalindrome(s,i,j)){
                    if(j-i+1>maxLen){
                        maxLen=j-i+1;
                        startIdx=i;
                    }
                }
            }
        }
        return s.substr(startIdx,maxLen);
    }
};