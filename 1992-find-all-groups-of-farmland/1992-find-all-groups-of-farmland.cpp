class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> result;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j]) {
                    int col=j;
                    while(col+1<n && land[i][col+1])col++;
                    int row=i;
                    while(row+1<m && land[row+1][j])row++;
                    result.push_back({i,j,row,col});
                    for(int k=i;k<=row;k++){
                        for(int l=j;l<=col;l++){
                            land[k][l]=0;
                        }
                    }
                }
            }
        }
        return result;
    }
};