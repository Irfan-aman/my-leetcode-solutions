class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> res(n+1);
        res[1]=1;
        int i2=1,i3=1,i5=1;
        for(int i=2;i<=n;i++){
            int x=res[i2]*2;
            int y=res[i3]*3;
            int z=res[i5]*5;
            int mini=min({x,y,z});
            res[i]=mini;
            if(mini==x)i2++;
            if(mini==y)i3++;
            if(mini==z)i5++;
        }
        return res[n];
    }
};