class Solution {
public:
    int singleNumber(vector<int>& nums) {
        //int n=nums.size();

        // sort(nums.begin(),nums.end());

        // for(int i=0;i<n-1;i+=3){
        //     if(nums[i]!=nums[i+1]){
        //         return nums[i];
        //     }
        // }
        // return nums[n-1];

        unordered_map<int,int> mp;

        for(int num:nums){
            mp[num]++;
        }

        for(auto it:mp){
            if(it.second==1){
                return it.first;
            }
        }

        return -1;
    }
};