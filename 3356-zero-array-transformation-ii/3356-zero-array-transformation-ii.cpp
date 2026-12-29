class Solution {
public:
    int n;
    bool zeroArray(int k,vector<int> nums,vector<vector<int>>& queries){
        vector<int> diff(n,0);
        for(int i=0;i<k;i++){
            int l=queries[i][0],r=queries[i][1],val=queries[i][2];
            diff[l]-=val;
            if(r+1<n)diff[r+1]+=val;
        }
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=diff[i];
            nums[i]=max(0,nums[i]+sum);
            if(nums[i]!=0)return false;
        }
        return true;
    }
    bool alreadyZeroArr(vector<int>& nums){
        for(int& x:nums){
            if(x!=0)return false;
        }
        return true;
    }
    int minZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        n=nums.size();
        if(alreadyZeroArr(nums))return 0;
        int res=-1;
        int low=1,high=queries.size();
        while(low<=high){
            int mid=low+(high-low)/2;
            if(zeroArray(mid,nums,queries)){
                res=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return res;
    }
};