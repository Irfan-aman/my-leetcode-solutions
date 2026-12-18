class Solution {
public:
    typedef long long ll;
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<ll> prefNum(n,0), prefCost(n,0),dp(n+1,0);
        prefNum.assign(n, 0);
        prefCost.assign(n, 0);
        prefNum[0] = nums[0];
        prefCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefNum[i] = prefNum[i - 1] + nums[i];
            prefCost[i] = prefCost[i - 1] + cost[i];
        }
        for (int l=n-1;l>=0;l--) {
            ll best=LLONG_MAX;
            for (int r = l; r < n; r++) {
                ll x = prefNum[r] * (prefCost[r] - (l > 0 ? prefCost[l - 1] : 0));
                ll y = k * (prefCost[n - 1] - (l > 0 ? prefCost[l - 1] : 0));
                best = min(best, x + y + dp[r+1]);
            }
            dp[l]=best;
        }
        return dp[0];
    }
};