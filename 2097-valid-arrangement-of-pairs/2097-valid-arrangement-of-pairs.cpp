class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int,vector<int>> adj;
        unordered_map<int,int> indegree,outdegree;
        for(auto &it:pairs){
            adj[it[0]].push_back(it[1]);
            indegree[it[1]]++;
            outdegree[it[0]]++;
        }
        int start=pairs[0][0];
        stack<int> st;
        vector<int> eulerPath;
        for(auto &[node,nbrs]:adj){
            if(outdegree[node]-indegree[node]==1){
                start=node;
                break;
            }
        }
        st.push(start);
        while(!st.empty()){
            int curr=st.top();
            if(!adj[curr].empty()){
                int nbr=adj[curr].back();
                adj[curr].pop_back();
                st.push(nbr);
            }else{
                eulerPath.push_back(curr);
                st.pop();
            }
        }
        vector<vector<int>> res;
        for(int i=eulerPath.size()-1;i>=1;i--){
            res.push_back({eulerPath[i],eulerPath[i-1]});
        }
        return res;
    }
};