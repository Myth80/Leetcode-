class Solution {
public:
    int f(int r1, int r2, vector<vector<int>>& dp) {
        int MOD = 1e9+7;
        if (r1 < 0 || r2 < 0) {
            return 0;
        }
        if (r1 == 0 && r2 == 0) {
            return 1;
        }
        if (dp[r1][r2] != -1) {
            return dp[r1][r2];
        }
        long long ans = 0;
        if (r1 == r2) {
            int h = f(r1 - 2, r2 - 2, dp);
            int v = f(r1 - 1, r2 - 1, dp);

            int L = f(r1 - 1, r2 - 2, dp);
            int iL = f(r1 - 2, r2 - 1, dp);

            ans = 0LL + h + v + L + iL;
        } else if (r1 > r2) {
            int h = f(r1 - 2, r2, dp);
            int L = f(r1 - 2, r2 - 1, dp);
            ans = 0LL + h + L;
        } else {
            int h = f(r1, r2 - 2, dp);
            int iL = f(r1 - 1, r2 - 2, dp);
            ans = 0LL + h + iL;
        }

        return dp[r1][r2] = ans % MOD;
    }
    int numTilings(int n) {
        int r1 = n;
        int r2 = n;
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
        return f(n, n, dp);
    }
};