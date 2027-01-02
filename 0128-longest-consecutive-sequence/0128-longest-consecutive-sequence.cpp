class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // int n=nums.size();
        // if(nums.empty()) return 0;

        // sort(begin(nums),end(nums));

        // int count=1,longest=1;

        // for(int i=1;i<n;i++){
        //     if(nums[i]==nums[i-1]){
        //         continue;
        //     }
        //     if(nums[i]==nums[i-1]+1){
        //         count++;
        //     }else{
        //         count=1;
        //     }


        //     longest=max(longest,count);
        // }
        // return longest;


        unordered_set<int> st(nums.begin(),nums.end());

        int longest=0;

        for(int num:st){
            if(st.find(num-1)==st.end()){
                int curr=num;
                int count=1;

                while(st.find(curr+1)!=st.end()){
                    curr++;
                    count++;
                }

                longest=max(longest,count);
            }
        }
        return longest;
    }
};