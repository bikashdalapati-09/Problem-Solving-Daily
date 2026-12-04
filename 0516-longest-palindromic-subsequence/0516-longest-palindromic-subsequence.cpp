class Solution {
public:
    int n;
    int solve(int i, int j, string& a, string& b, vector<vector<int>>& dp){
        if(i >= n || j >= n){
            return 0;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        int ans = 0;
        if(a[i] == b[j]){
            ans = 1 + solve(i+1, j+1, a, b, dp);
        }
        else{
            ans = 0 + max(solve(i+1, j, a, b, dp), solve(i, j+1, a, b, dp));
        }

        return dp[i][j] = ans;
    }
    int longestPalindromeSubseq(string s) {
        n = s.size();
        string temp = s;
        reverse(temp.begin(), temp.end());

        vector<vector<int>> dp(n, vector<int>(n, -1));

        return solve(0, 0, s, temp, dp);
    }
};