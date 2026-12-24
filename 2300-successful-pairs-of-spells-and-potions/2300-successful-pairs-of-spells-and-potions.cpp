class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        int n=spells.size();
        int m=potions.size();
        vector<int> ans(n);
        sort(potions.begin(),potions.end());
        

        for(int i=0;i<n;i++){
            int low=0;
        int high=m-1;

        int idx=m;
            while(low<=high){
            int mid=low+(high-low)/2;

            if(1ll*spells[i]*potions[mid]>=success){
                idx=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }

        ans[i]=m-idx;
        }

        // for(int i=0;i<spells.size();i++){
        //     int count=0;
        //     for(int j=0;j<potions.size();j++){
        //         if(1ll*spells[i]*potions[j]>=success){
        //             count++;
        //         }
        //     }

        //     ans.push_back(count);
        // }

        return ans;
    }
};