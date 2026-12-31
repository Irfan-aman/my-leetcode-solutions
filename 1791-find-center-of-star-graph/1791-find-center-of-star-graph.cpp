class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,vector<int>> adj;
        for(auto &edg:edges){
            adj[edg[0]].push_back(edg[1]);
            adj[edg[1]].push_back(edg[0]);
        }
        int center=-1,maxDeg=0;
        for(auto &it:adj){
            if(it.second.size()>maxDeg){
                maxDeg=it.second.size();
                center=it.first;
            }
        }
        return center;
    }
};