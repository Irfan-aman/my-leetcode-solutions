class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        for(int i=1;i<triangle.size();i++){
            triangle[i][0] +=triangle[i-1][0];
            triangle[i][triangle[i].size()-1] += triangle[i-1][triangle[i-1].size()-1];
            for(int j=1;j<triangle[i].size()-1;j++){
                triangle[i][j] += min(triangle[i-1][j-1] , triangle[i-1][j]);
            }
        }
        int res=INT_MAX;
        for(int j=0;j<triangle[triangle.size()-1].size();j++){
            res=min(res,triangle[triangle.size()-1][j]);
        }
        return res;
    }
};