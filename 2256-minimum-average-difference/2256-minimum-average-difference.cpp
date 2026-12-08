class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        if(n==1)return 0;
        ll total=0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        int res=-1,miniAvg=INT_MAX;
        ll left=0;
        for(int i=0;i<n-1;i++){
            left+=nums[i];
            int first=(left/(i+1));
            int last=((total-left)/(n-i-1));
            if(miniAvg>abs(first-last)){
                res=i;
                miniAvg=abs(first-last);
            }
        }
        if(miniAvg > total/n){
            return n-1;
        }
        return res;
    }
};