class Solution {
public:
int rev(int num){
    int rev=0;
    while(num>0){
        rev=rev*10+num%10;
        num/=10;
    }
    return rev;
}
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s;
        for(int x:nums){
            s.insert(x);
        }
     for(int i=0;i<nums.size();i++){
            if(s.find(rev(nums[i]))==s.end()){
                return nums[i];
            }
        }
        return -1;
        
    }
};