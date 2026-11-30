class Solution {
public:
int rev(int n){
    int rev=0;
    while(n>0){
        int ld=n%10;
        rev=rev*10+ld;
        n/=10;
    }
    return rev;
}
    int findMirrorException(vector<int>& nums) {
    unordered_set<int>s;
    for(int x:nums){
        s.insert(x);
    }
    for(int i=0;i<nums.size();i++){
        int reverse=rev(nums[i]);
        if(s.find(reverse)==s.end()){
            return nums[i];
        }
    }
    return -1;


        
    }
};