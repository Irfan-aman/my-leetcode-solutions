class Solution {
public:
    int manacherAlgo(string s){
        string t="#";
        for(char& ch:s){
            t.push_back(ch);
            t.push_back('#');
        }
        int m=t.size();
        vector<int> p(m,1);
        int l=1,r=1;
        for(int i=1;i<m;i++){
            if(i<r)p[i]=min(r-i,p[l+r-i]);
            else p[i]=0;
            while( i-p[i]>=0 && i+p[i]<m && t[i-p[i]]==t[i+p[i]])p[i]++;
            if(i+p[i]>r){
                l=i-p[i];
                r=i+p[i];
            }
        }
        int maxiPalindrome=1;
        for(int i=1;i<(m+1)/2;i++){
            if(i-p[i]+1==0)
                maxiPalindrome=max(maxiPalindrome,p[i]-1);
        }
        return maxiPalindrome;
    }
    string shortestPalindrome(string s) {
        int n=s.size();
        if(n<=1)return s;
        int longestPalFromStart=manacherAlgo(s);
        string endPart= s.substr(longestPalFromStart);
        reverse(endPart.begin(),endPart.end());
        return endPart+s;
    }
};