class Solution {
public:
    string resultingString(string s) {
        stack<int> st;
        for(int i=0;i<s.size();i++){
            int curr=s[i]-'a';
            if(!st.empty() && ((curr+1)%26==st.top() || (curr-1+26)%26==st.top())){
                st.pop();
            }else st.push(curr);
        }
        string res="";
        while(!st.empty()){
            res.push_back(st.top()+'a');
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};