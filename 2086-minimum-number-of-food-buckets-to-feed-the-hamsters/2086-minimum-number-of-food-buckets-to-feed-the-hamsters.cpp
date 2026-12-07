class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        if(n==1){
            if(hamsters[0]=='H')return -1;
            else return 0;
        }
        int res=0 , totalAdj=0;
        int prev=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='.'){
                totalAdj=0;
                prev--;
                continue;
            }
            if(hamsters[i]=='H'){
                totalAdj++;
                if(prev>=1) {
                    prev=0;
                    continue;
                }
                else if(hamsters[i+1]=='.'){
                    res++;
                    prev=2;
                }else if((i+1==n || hamsters[i+1]=='H') && prev<1){
                    if(i-1>=0 && hamsters[i-1]=='.'){
                        res++;
                    }else return -1;
                }
            }
            if(totalAdj==3)return -1;
        }
        return res;
    }
};