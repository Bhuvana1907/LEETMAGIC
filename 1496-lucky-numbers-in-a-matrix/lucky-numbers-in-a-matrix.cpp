class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int n=matrix.size();
       int m=matrix[0].size();
       vector<int>mini_val;
       for(int i=0;i<n;i++){
        int mini=INT_MAX;
        for(int j=0;j<m;j++){
        if(matrix[i][j]<mini){
            mini=matrix[i][j];
        }
       }
       mini_val.push_back(mini);
       }
       vector<int>maxi_val;
       for(int j=0;j<m;j++){
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(matrix[i][j]>maxi){
                maxi=matrix[i][j];
            }
        }
        maxi_val.push_back(maxi);
       }
       vector<int>res;
       for(int i=0;i<mini_val.size();i++){
        for(int j=0;j<maxi_val.size();j++){
            if(mini_val[i]==maxi_val[j]){
                res.push_back(mini_val[i]);
            }
        }
       }
       return res;
        
    }
};