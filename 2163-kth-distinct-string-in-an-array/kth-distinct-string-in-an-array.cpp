class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>frq;
        for(const string& s: arr){
            frq[s]++;
        }
        for(const string& s:arr){
            if(frq[s]==1){
                k--;
                if(k==0){
                    return s;
                }
            }
        }
        return "";
        
    }
};