class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        vector<long long>res;
        for(int x:nums){
            res.push_back(abs(1LL*x));
        }
        sort(res.begin(),res.end(),greater<long long>());
        long long ans=100000LL*res[0]*res[1];
        if(n>=4){
            sort(nums.begin(),nums.end());
            long long p1=1LL * nums[n-1]*nums[n-2];
            long long p2=1LL * nums[0]*nums[1]*nums[n-1];
            ans=max(ans,max(p1,p2));
        }
        return ans;


        
    }
};