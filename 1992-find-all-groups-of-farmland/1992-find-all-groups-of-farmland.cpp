class Solution {
public:
    int m, n;
    vector<vector<int>> result;
    vector<pair<int, int>> dir = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
    void bfs(vector<vector<int>>& land, int r1, int c1, int& r2, int& c2) {
        queue<pair<int, int>> q;
        q.push({r1, c1});
        while (!q.empty()) {
            auto temp = q.front();
            q.pop();
            int i=temp.first,j=temp.second;
            r2=max(r2,i);
            c2=max(c2,j);
            for (auto& d : dir) {
                int x = i + d.first;
                int y = j + d.second;
                if (x < 0 || y < 0 || x >= m || y >= n || land[x][y] == 0)
                    continue;
                land[x][y]=0;
                q.push({x,y});
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j]) {
                    int r2 = -1, c2 = -1;
                    bfs(land, i, j, r2, c2);
                    result.push_back({i, j, r2, c2});
                }
            }
        }
        return result;
    }
};