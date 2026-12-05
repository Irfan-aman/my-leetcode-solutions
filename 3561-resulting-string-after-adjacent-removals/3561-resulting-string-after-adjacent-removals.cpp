class Solution {
public:
    string resultingString(string s) {
        string res;
        for(int i=0;i<s.size();i++){
            if(!res.empty() && (abs(s[i]-res.back())==1 || abs(s[i]-res.back())==25)){
                res.pop_back();
            }else res.push_back(s[i]);
        }
        return res;
    }
};