class Solution {
public:
    vector<int> parent, rank;
    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }
    void Union(int u, int v) {
        int parent_u = find(u), parent_v = find(v);
        if (parent_u == parent_v)
            return;
        if (rank[parent_u] > rank[parent_v]) {
            parent[parent_v] = parent_u;
        } else if (rank[parent_u] < rank[parent_v]) {
            parent[parent_u] = parent_v;
        } else {
            parent[parent_u] = parent_v;
            rank[parent_v]++;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++)
            parent[i] = i;
        vector<bool> res;
        for (auto& req : requests) {
            int x = req[0], y = req[1];
            int parent_x = find(x), parent_y = find(y);
            int canBeFriend = true;
            for (auto& restrict : restrictions) {
                int parentU = find(restrict[0]), parentV = find(restrict[1]);
                if ((parent_x == parentU && parent_y == parentV) ||
                    (parent_x == parentV && parent_y == parentU)) {
                    canBeFriend = false;
                    break;
                }
            }
            if (canBeFriend) {
                Union(x, y);
            }
            res.push_back(canBeFriend);
        }
        return res;
    }
};