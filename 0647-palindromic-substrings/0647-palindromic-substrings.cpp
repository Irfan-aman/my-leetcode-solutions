class Solution {
public:
    int countSubstrings(string s) {
        int n=s.size();
        int res=n;
        vector<vector<bool>> palSubstr(n,vector<bool>(n));
        for(int i=0;i<n;i++)palSubstr[i][i]=true;
        for(int L=2;L<=n;L++){
            for(int i=0;i<n-L+1;i++){
                int j=i+L-1;
                if(s[i]==s[j] && L==2){
                    palSubstr[i][j]=true;
                    res++;
                }else if(s[i]==s[j] && palSubstr[i+1][j-1]){
                    palSubstr[i][j]=true;
                    res++;
                }else palSubstr[i][j]=false;
            }
        }
        return res;
    }
};