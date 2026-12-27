class Solution {
public:
    long long calcHours(vector<int>& piles,int k){
        long long h=0;
        for(int pile:piles){
            h+=(pile+k-1)/k;
        }

        return h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        int ans=high;

        while(low<=high){
            int mid=low+(high-low)/2;

            long long hours=calcHours(piles,mid);
            if(hours<=h){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }

        return ans;
    }
};