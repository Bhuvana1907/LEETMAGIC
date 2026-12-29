class Solution {
public:
int first(vector<int>&nums,int target){
    int n=nums.size();
    int low=0;
    int high=n-1;
    int ans=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(target>nums[mid]){
            low=mid+1;
        }
        else if(target<nums[mid]){
            high=mid-1;
        }
        else{
            ans=mid;
            high=mid-1;
        }
    }
    return ans;
}
int last(vector<int>&nums,int target){
    int n=nums.size();
    int low=0;
    int high=n-1;
    int ans=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(target>nums[mid]){
            low=mid+1;

        }
        else if(target<nums[mid]){
            high=mid-1;
        }
        else{
            ans=mid;
            low=mid+1;

        }
    }
    return ans;
}
    vector<int> searchRange(vector<int>& nums, int target) {
        int res1=first(nums,target);
        if(res1==-1){
            return {-1,-1};
            
        }
        return {res1,last(nums,target)};
        


        
    }
};