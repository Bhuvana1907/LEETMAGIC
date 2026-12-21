class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int n=nums.size();
        int res=0;
        int prev=0;
        for(int i=0;i<n-k;i++){
            prev=max(prev,nums[i]);
            res=max(res,prev+nums[i+k]);
        }
        return res;
        
    }
};