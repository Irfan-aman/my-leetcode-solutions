class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char& ch:s){
            freq[ch-'a']++;
        }
        sort(freq.begin(),freq.end(),greater<int>());
        int res=0;
        for(int i=k;i<26;i++){
            res+=freq[i];
        }
        return res;
    }
};