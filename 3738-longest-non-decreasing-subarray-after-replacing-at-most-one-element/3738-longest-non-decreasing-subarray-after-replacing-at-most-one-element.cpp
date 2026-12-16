class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 1), suff(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }
        int result = pref[n-1];
        for (int i = n-2;i>=0;i--) {
            if(nums[i]<=nums[i+1])suff[i]=suff[i+1]+1;
            result = max(pref[i], suff[i]);
        }
        for (int i = 0; i < n; i++) {
            int pre = i == 0 ? 0 : pref[i - 1];
            int suf = i == n - 1 ? 0 : suff[i + 1];
            if(i-1>=0)result=max(result,1+pre);
            if(i+1<n)result=max(result,1+suf);
            if(i-1>=0 && i+1<n && nums[i-1]<=nums[i+1])result = max(result, 1 + pre + suf);
        }
        return result;
    }
};