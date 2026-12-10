class Solution {
public:
    int merge(int x,int y){
        string a=to_string(x) , b=to_string(y);
        a+=b;
        return stoi(a);
    }
    int minMergedInteger(vector<int>& nums) {
        int mini=INT_MAX;
        for(int i=0;i<nums.size();i+=2){
            mini=min(mini,merge(nums[i],nums[i+1]));
        }
        return mini;
    }
};