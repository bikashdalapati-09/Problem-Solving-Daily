class Solution {
public:
    int m, n;
    int solve(int i, int j, string& a, string& b, vector<vector<int>>& dp) {
        if (i == m || j == n) {
            return 0;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int ans = 0;
        if (a[i] == b[j]) {
            ans = 1 + solve(i + 1, j + 1, a, b, dp);
        } else {
            ans = max((solve(i + 1, j, a, b, dp)), (solve(i, j + 1, a, b, dp)));
        }

        return dp[i][j] = ans;
    }
    int longestCommonSubsequence(string text1, string text2) {
        m = text1.size();
        n = text2.size();

        vector<vector<int>> dp(m+1, vector<int>(n+1, -1));

        return solve(0, 0, text1, text2, dp);
    }
};