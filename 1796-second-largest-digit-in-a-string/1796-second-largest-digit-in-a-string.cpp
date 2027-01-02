class Solution {
public:
    int secondHighest(string s) {
        int max1=-1,max2=-1;
        for(char &ch:s){
            if(isdigit(ch)){
                int num=ch-'0';
                if(num>max1){
                    max2=max1;
                    max1=num;
                }else if(max1!=num && num>max2){
                    max2=num;
                }
            }
        }
        return max2;
    }
};