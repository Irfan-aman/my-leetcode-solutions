class Solution {
public:
    vector<int> parent,rank;
    int find(int x){
        if(parent[x]==x)return x;
        return parent[x]=find(parent[x]);
    }
    void Union(int x,int y){
        int parentX=find(x), parentY=find(y);
        if(parentX==parentY)return;
        if(rank[parentX]>rank[parentY]){
            parent[parentY]=parentX;
        }else if(rank[parentX]<rank[parentY]){
            parent[parentX]=parentY;
        }else{
            parent[parentX]=parentY;
            rank[parentY]++;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        parent.resize(n,-1);
        rank.resize(n,0);
        for(int i=0;i<n;i++)parent[i]=i;
        unordered_map<int,vector<int>> mp;
        for(auto &p:pairs){
            Union(p[0],p[1]);
        }
        for(int i=0;i<n;i++){
            mp[find(i)].push_back(i);
        }
        for(auto& [root,indexs]:mp){
            string chars;
            for(int& idx:indexs){
                chars.push_back(s[idx]);
            }
            sort(chars.begin(),chars.end());
            for(int i=0;i<indexs.size();i++){
                s[indexs[i]]=chars[i];
            }
        }
        return s;
    }
};