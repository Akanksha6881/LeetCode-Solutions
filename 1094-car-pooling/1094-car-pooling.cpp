class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> diff(1001,0);

        for(auto &trip:trips){
            int pss=trip[0];
            int s=trip[1];
            int e=trip[2];

            diff[s]+=pss;
            diff[e]-=pss;
        }

        int curr=0;

        for(int i=0;i<=1000;i++){
            curr+=diff[i];

            if(curr>capacity){
                return false;
            }
        }

        return true;
    }
};