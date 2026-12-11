class Solution {
public:
    bool alreadySubs(string s,string t){
        int i=0 , j=0;
        while(i<s.size() && j<t.size()){
            if(s[i]==t[j]){
                i++;j++;
            }else j++;
        }
        return i==s.size();
    }
    bool canMakeSubsequence(string s, string t) {\
        if(s.size()>t.size())return false;
        if(alreadySubs(s,t))return true;
        int n=s.size() , m=t.size();
        vector<int> leftFirstFreeIdx(n,1e5+1) , rightFirstFreeIdx(n,-1);
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && s[i]!=t[j])j++;
            if(j==m)break;
            leftFirstFreeIdx[i]=++j;
        }
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && s[i]!=t[j])j--;
            if(j<0)break;
            rightFirstFreeIdx[i]=--j;
        }
        for(int i=0;i<n;i++){
            int leftFree= i-1>=0? leftFirstFreeIdx[i-1]:0;
            int rightFree = i+1<n? rightFirstFreeIdx[i+1]:m-1;
            if(leftFree<=rightFree)return true;
        }
        return false;
    }
};