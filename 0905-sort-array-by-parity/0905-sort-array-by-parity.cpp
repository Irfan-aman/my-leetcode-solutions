class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int i=0,j=nums.size()-1;
        while(i<j){
            bool even=nums[i]%2==0;
            bool odd=nums[j]%2==1;
            if(even && odd){
                i++;j--;
            }else if(even || odd){
                if(even)i++;
                else j--;
            }else{
                swap(nums[i++],nums[j--]);
            }
        }
        return nums;
    }
};