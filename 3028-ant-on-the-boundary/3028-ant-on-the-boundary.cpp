class Solution {
public:
    int returnToBoundaryCount(vector<int>& nums) {
        int sum = 0;
        int res = 0;
        for (int& x : nums) {
            sum += x;
            res += (sum == 0 ? 1 : 0);
        }
        return res;
    }
};