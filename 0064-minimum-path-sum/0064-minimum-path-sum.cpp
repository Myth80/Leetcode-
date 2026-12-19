class Solution {
public:
    int f(int n , int m ,vector<vector<int>>& grid,vector<vector<int>>& dp){
        if(n==0 && m==0){
            return grid[n][m];
        }
        if(n<0 || m <0){
            return INT_MAX;
        }
        if(dp[n][m] !=-1){
            return dp[n][m];
        }
        int up = f(n,m-1,grid,dp);
        int down = f(n-1,m,grid,dp);
        return dp[n][m] = grid[n][m] + min(up , down);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>dp(n+1 , vector<int>(m+1 , -1));
        return f(n-1,m-1,grid,dp);
    }
};