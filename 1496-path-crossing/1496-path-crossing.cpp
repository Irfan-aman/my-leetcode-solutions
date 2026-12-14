class Solution {
public:
    bool isPathCrossing(string path) {
        unordered_set<string> st;
        int x=0,y=0;
        st.insert("x0y0");
        for(char& ch:path){
            if(ch=='N')y++;
            else if(ch=='S')y--;
            else if(ch=='E')x++;
            else x--;
            string str= "x"+to_string(x)+"y"+to_string(y);
            if(st.count(str))return true;
            st.insert(str);
        }
        return false;
    }
};