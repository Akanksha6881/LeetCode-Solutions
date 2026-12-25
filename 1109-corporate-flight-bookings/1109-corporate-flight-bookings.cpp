class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n,0);

        // for(auto &b:bookings){
        //     for(int i=b[0]-1;i<b[1];i++){
        //         ans[i]+=b[2];
        //     }
        // }

        for(auto &b:bookings){
            int s=b[0]-1;
            int e=b[1]-1;
            int seats=b[2];

            ans[s]+=seats;

            if(e+1<n){
                ans[e+1]-=seats;
            }
        }

        for(int i=1;i<n;i++){
            ans[i]+=ans[i-1];
        }

        return ans;
    }
};