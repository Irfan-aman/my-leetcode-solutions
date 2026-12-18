class Solution {
public:
    typedef long long ll;
    int n, k;
    vector<ll> prefNum, prefCost;
    ll dp[1001];
    ll solve(int l) {
        if (l >= n)
            return 0;
        if (dp[l] != -1)
            return dp[l];
        ll best = LLONG_MAX;
        for (int r = l; r < n; r++) {
            ll x= prefNum[r] * (prefCost[r]- (l>0?prefCost[l-1]:0));
            ll y= k *( prefCost[n-1] - (l>0?prefCost[l-1]:0));
            best = min(best, x+y + solve(r+1));
        }
        return dp[l]= best;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        this->k = k;
        n = nums.size();
        prefNum.assign(n, 0);
        prefCost.assign(n, 0);
        prefNum[0] = nums[0];
        prefCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefNum[i] = prefNum[i - 1] + nums[i];
            prefCost[i] = prefCost[i - 1] + cost[i];
        }
        memset(dp, -1, sizeof(dp));
        return solve(0);
    }
};