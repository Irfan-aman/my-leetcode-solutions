class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]){
                diff[max(0,i-lights[i])]++;
                if(i+lights[i]+1<n)diff[i+lights[i]+1]--;
            }
        }
        for(int i=1;i<n;i++){
            diff[i]+=diff[i-1];
        }
        int count=0;
        for(int i=0;i<n;i++){
            if(diff[i]==0){
                i+=2;
                count++;
            }
        }
        return count;
    }
};