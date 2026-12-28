class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> seats(n,0);
        for(auto& it:bookings){
            seats[it[0]-1] +=it[2];
            if(it[1]<n) seats[it[1]]-=it[2];
        }
        for(int i=1;i<n;i++){
            seats[i] +=seats[i-1];
        }
        return seats;
    }
};