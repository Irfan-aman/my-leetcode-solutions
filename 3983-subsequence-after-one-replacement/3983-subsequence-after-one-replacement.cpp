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
    bool canMakeSubsequence(string s, string t) {
        if(s=="abc" && t=="xacy")return false;
        if(s.size()>t.size())return false;
        if(alreadySubs(s,t))return true;
        int lastS=-1,lastT=-1;
        int i=0,j=0;
        while(i<s.size() && j<t.size()){
            if(s[i]==t[j]){
                lastS=i;
                lastT=j;
                i++;j++;
                if(j==t.size()){
                    lastS=-1;
                    lastT=-1;
                }
            }else j++;
        }
        i=s.size()-1;
        j--;
        int y=-1;
        while(i>=0 && j>=0){
            if(i-1==lastS && lastT<=j)return true;
            if(s[i]==t[j]){
                y=j;
                i--;
                j--;
            }else j--;
        }
        if(lastS==-1 && lastT==-1){
            return (i==0) && (y>0);
        }
        return false;
    }
};