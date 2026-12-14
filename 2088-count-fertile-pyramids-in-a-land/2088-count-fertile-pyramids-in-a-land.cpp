class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size() , n=grid[0].size();
        int totalPyramids=0;
        for(int i=1;i<m;i++){
            for(int j=1;j<n-1;j++){
                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1])+1;
                    totalPyramids += grid[i][j] -1;
                }
            }
        }
        for(int i=1;i<m;i++){
            for(int j=1;j<n-1;j++){
                if(grid[i][j]>1){
                    grid[i][j] = 1;
                }
            }
        }
        for(int i=m-2;i>=0;i--){
            for(int j=1;j<n-1;j++){
                if(grid[i][j] && grid[i+1][j]){
                    grid[i][j] = min(grid[i+1][j-1],grid[i+1][j+1])+1;
                    totalPyramids += grid[i][j] -1;
                }
            }
        }
        return totalPyramids;
    }
};