class Solution {
public:
    int countGoodSubstrings(string s) {
        int cnt=0;
        int n=s.size()-3;
        for(int i=0;i<=n;i++){
            string sub=s.substr(i,3);
            if(sub[0]!=sub[1] && sub[1]!=sub[2] && sub[0]!=sub[2]){
                cnt++;
            }

        }
        return cnt;
        
    }
};