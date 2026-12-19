class Solution {
public:
    int f(int n , int m , string a , string b , vector<vector<int>>&dp){
        if(n==0)return m;
        if(m==0)return n;
        if(dp[n][m]!=-1){
            return dp[n][m];
        }
        if(a[n-1]==b[m-1]){
            return dp[n][m] = f(n-1,m-1,a,b,dp);
        }
        int insert = 1 + f(n,m-1,a,b,dp);
        int del = 1 + f(n-1,m,a,b,dp);
        int rep = 1 + f(n-1,m-1,a,b,dp);

        return dp[n][m] = min(insert , min(del , rep));

    }

    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        vector<vector<int>>dp(n+1 , vector<int>(m+1 , -1));
        return f(n,m,word1,word2,dp);
    }
};