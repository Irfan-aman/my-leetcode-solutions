class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> bulb(101,0);
        for(int& x:bulbs){
            bulb[x]=!bulb[x];
        }
        vector<int> res;
        for(int i=1;i<=100;i++){
            if(bulb[i]){
                res.push_back(i);
            }
        }
        return res;
    }
};