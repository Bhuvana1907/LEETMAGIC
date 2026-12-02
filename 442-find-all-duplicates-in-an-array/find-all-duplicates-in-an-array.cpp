class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mp;
        vector<int>res;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
       for(auto x:mp){
            if(x.second==2){
                res.push_back(x.first);
            }
        }
        return res;

        
    }
};