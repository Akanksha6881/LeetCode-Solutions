class Solution {
public:
    int first(vector<int>& nums,int key){
        int ans=-1;
        int low=0;
        int high=(int)nums.size()-1;

        while(low<=high){
            int mid=low+(high-low)/2;

            if(nums[mid]==key){
                ans=mid;
                high=mid-1;
            }else if(nums[mid]<key){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        return ans;
    }

    int last(vector<int>& nums,int key){
        int ans=-1;
        int low=0;
        int high=(int)nums.size()-1;

        while(low<=high){
            int mid=low+(high-low)/2;

            if(nums[mid]==key){
                ans=mid;
                low=mid+1;
            }else if(nums[mid]<key){
                low=mid+1;
            }else{
                high=mid-1;
            }
        }

        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int f=first(nums,target);
        if(f==-1) return {-1,-1};

        int l=last(nums,target);

        return {f,l};
    }
};