class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> jewel;
        for(char& ch:jewels)jewel.insert(ch);
        int total=0;
        for(char &ch:stones){
            total += jewel.count(ch);
        }
        return total;
    }
};