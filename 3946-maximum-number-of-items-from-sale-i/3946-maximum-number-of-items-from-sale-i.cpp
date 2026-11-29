class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int cheapest = items[0][1];
        vector<int> copies(n, 0);
        for (int i = 0; i < n; i++) {
            cheapest = min(cheapest, items[i][1]);
            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) {
                    copies[i]++;
                }
            }
        }
        vector<vector<int>> dp(n + 1, vector<int>(budget + 1, 0));
        for (int budg = 1; budg <= budget; budg++) {
            dp[0][budg] = budg / cheapest;
        }
        for (int i = 1; i <= n; i++) {
            for (int w = 1; w <= budget; w++) {
                int take = 0, not_take = 0;
                if (items[i - 1][1] <= w) {
                    take = 1 + copies[i - 1] + dp[i - 1][w - items[i - 1][1]];
                    not_take = dp[i - 1][w];
                } else
                    not_take = dp[i - 1][w];
                dp[i][w] = max(take, not_take);
            }
        }
        return dp[n][budget];
    }
};