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
        int count=0,cumSum=0;
        for(int i=0;i<n;i++){
            cumSum+=diff[i];
            if(cumSum==0){
                count++;
                cumSum++;
                int r=min(n-1,i+2);
                if(r+1<n)diff[r+1]--;
            }
        }
        return count;
    }
};