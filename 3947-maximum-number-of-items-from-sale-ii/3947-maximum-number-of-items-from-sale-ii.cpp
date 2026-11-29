class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n + 1, 0);
        int cheapest = INT_MAX;
        for (auto& vec : items) {
            freq[vec[0]]++;
            cheapest = min(cheapest, vec[1]);
        }
        vector<int> factorSum(n + 1, 0);
        for (int f = 1; f <= n; f++) {
            for (int k = f; k <= n; k += f) {
                factorSum[f] += freq[k];
            }
        }
        vector<pair<int, int>> units;
        for (auto& vec : items) {
            int f = vec[0], p = vec[1];
            int cnt = factorSum[f] - 1;
            if (cnt > 0 && p < 2 * cheapest) {
                units.push_back({p, cnt});
            }
        }
        sort(units.begin(), units.end());
        int res = 0;
        for (auto& [price, count] : units) {
            int k = min(count, budget / price);
            res += k * 2;
            budget -= k * price;
        }
        res += budget / cheapest;
        return res;
    }
};