class Solution {
public:
    int maxSum(vector<vector<int>>& grid) {
        int res=INT_MIN;
        int n=grid.size();
        for(int i=1;i<n-1;i++){
            int sum=0;
            for(int j=1;j<grid[0].size()-1;j++){
                sum=grid[i-1][j-1]+grid[i-1][j]+grid[i][j]+grid[i+1][j-1]+grid[i+1][j]+grid[i+1][j+1]+grid[i-1][j+1];
             res=max(res,sum);
            }
        }
        return res;
        
    }
};