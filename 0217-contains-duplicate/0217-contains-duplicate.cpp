class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // int n=nums.size();

        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         if(nums[i]==nums[j]) return true;
        //     }
        // }
        // return false;

        // Time Complexity: O(n²)
        // Space Complexity: O(1)

        // sort(nums.begin(),nums.end());

        // for(int i=1;i<nums.size();i++){
        //     if(nums[i]==nums[i-1]){
        //         return true;
        //     }
        // }
        // return false;
        // Time Complexity: O(n log n)
        // Auxiliary Space Complexity: Typically O(log n) for C++ sorting.


        unordered_set<int> st;

        for(int i=0;i<nums.size();i++){
            if(st.find(nums[i])!=st.end()){
                return true;
            }

            st.insert(nums[i]);
        }
        return false;
        // Time Complexity: O(n) on average
        // Space Complexity: O(n)
    }
};