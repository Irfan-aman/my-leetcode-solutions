class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++){
            if(!st.empty() && (abs(s[i]-st.top())==1 || abs(s[i]-st.top())==25)){
                st.pop();
            }else st.push(s[i]);
        }
        string res="";
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};