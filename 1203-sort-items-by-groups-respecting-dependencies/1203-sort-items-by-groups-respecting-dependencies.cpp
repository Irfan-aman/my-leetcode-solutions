class Solution {
public:
    vector<int> topoSort(unordered_map<int,vector<int>> &adj,vector<int> indegree){
        vector<int> res;
        queue<int> q;
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0)q.push(i);
        }
        while(!q.empty()){
            int u=q.front();
            q.pop();
            res.push_back(u);
            for(int& v:adj[u]){
                indegree[v]--;
                if(indegree[v]==0)q.push(v);
            }
        }
        return res.size()==indegree.size()?res:vector<int>();
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++){
            if(group[i]==-1)group[i]=m++;
        }
        unordered_map<int,vector<int>> itemGraph , groupGraph;
        vector<int> itemIndegree(n,0) , groupIndegree(m,0);
        for(int i=0;i<n;i++){
            itemIndegree[i]+=beforeItems[i].size();
            for(int &prev:beforeItems[i]){
                itemGraph[prev].push_back(i);
                if(group[i]!=group[prev]){
                    int prevItemGroup=group[prev] , currItemGroup=group[i];
                    groupGraph[prevItemGroup].push_back(currItemGroup);
                    groupIndegree[currItemGroup]++;
                }
            }
        }
        vector<int> itemOrder=topoSort(itemGraph,itemIndegree);
        vector<int> groupOrder=topoSort(groupGraph,groupIndegree);
        vector<int> result;
        unordered_map<int,vector<int>> groupToItemInorder;
        for(int &item:itemOrder){
            int itemGroup=group[item];
            groupToItemInorder[itemGroup].push_back(item);
        }
        for(int &grp:groupOrder){
            result.insert(result.end(),groupToItemInorder[grp].begin(),groupToItemInorder[grp].end());
        }
        return result;
    }
};