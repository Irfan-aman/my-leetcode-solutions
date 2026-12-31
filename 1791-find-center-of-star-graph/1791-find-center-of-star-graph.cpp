class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> e={edges[0][0],edges[0][1],edges[1][0],edges[1][1]};
        for(int i=0;i<3;i++){
            for(int j=i+1;j<4;j++){
                if(e[i]==e[j])return e[i];
            }
        }
        return -1;
    }
};