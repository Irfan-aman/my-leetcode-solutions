class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int score=0,counter=0;
        for(string& str:events){
            if(str=="W"){
                counter++;
            }else if(str=="WD" || str=="NB"){
                score++;
            }else score+= stoi(str);
            if(counter==10)break;
        }
        return {score,counter};
    }
};