class Solution {
public:
    typedef long long ll;
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab=lcm(1LL*a,1LL*b);
        ll bc=lcm(1LL*b,1LL*c);
        ll ac=lcm(1LL*a,1LL*c);
        ll abc=lcm(1LL*ab,1LL*c);
        ll l=1, r=2e9;
        int result=2e9;
        while(l<=r){
            ll mid=l+(r-l)/2;
            ll countUglyNo= mid/a +mid/b + mid/c - mid/ab - mid/bc -mid/ac + mid/abc;
            if(countUglyNo>=n){
                result=mid;
                r=mid-1;
            }else l=mid+1;
        }
        return result;
    }
};