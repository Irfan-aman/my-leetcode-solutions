class Solution {
public:
    int m,n;
    vector<vector<int>> result;
    vector<pair<int,int>> dir={{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(vector<vector<int>>& land,int r1,int c1,int &r2,int &c2){
        land[r1][c1]=0;
        r2=max(r2,r1);
        c2=max(c2,c1);
        for(auto& d:dir){
            int x=r1+d.first;
            int y=c1+d.second;
            if(x<0 || y<0 || x>=m || y>=n || land[x][y]==0)continue;
            dfs(land,x,y,r2,c2);
        }

    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]){
                    int r2=-1,c2=-1;
                    dfs(land,i,j,r2,c2);
                    result.push_back({i,j,r2,c2});
                }
            }
        }
        return result;
    }
};