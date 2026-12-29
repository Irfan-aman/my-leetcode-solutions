class Solution {
public:
    int dp[10000000];
    int solve(int mask,int n,unordered_map<int,vector<int>>& adj,vector<int>& score,vector<int>& indegree){
        if(mask== (1<<n)-1)return 0;
        if(dp[mask]!=-1)return dp[mask];
        int pos=__builtin_popcount(mask)+1;
        int maxProf=INT_MIN;
        for(int i=0;i<n;i++){
            if(indegree[i]!=0 || (mask & (1<<i))!=0)continue;
            for(int &child:adj[i]){
                indegree[child]--;
            }
            maxProf=max(maxProf,pos*score[i]+solve(mask|(1<<i),n,adj,score,indegree));
            for(int &child:adj[i]){
                indegree[child]++;
            }
        }
        return dp[mask]=maxProf;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        if(edges.size()==0){
            sort(score.begin(),score.end());
            int maxProf=0;
            for(int i=0;i<n;i++){
                maxProf+= (i+1)*score[i];
            }
            return maxProf;
        }
        unordered_map<int,vector<int>> adj;
        vector<int> indegree(n,0);
        for(auto &e:edges){
            int u=e[0] , v=e[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        memset(dp,-1,sizeof(dp));
        return solve(0,n,adj,score,indegree);
    }
};