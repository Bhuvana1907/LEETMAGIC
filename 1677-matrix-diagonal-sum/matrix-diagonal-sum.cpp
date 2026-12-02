class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n=mat.size();
        int psum=0;
        int ssum=0;
        for(int i=0;i<n;i++){
            psum+=mat[i][i];
            ssum+=mat[i][n-i-1];
        }
        int sum=psum+ssum;
        if(n%2==1){
            sum-=mat[n/2][n/2];

        }
        return sum;
        
    }
};