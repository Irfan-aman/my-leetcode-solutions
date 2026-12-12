class Solution {
public:
    typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        ll maxi=INT_MIN , secMax=INT_MIN;
        for(int& x:nums){
            if(abs(x)>=maxi){
                secMax=maxi;
                maxi=abs(x);
            }else if(abs(x)>secMax){
                secMax=abs(x);
            }
        }
        return maxi*secMax*1e5;
    }
};