class Solution {
public:
    int uniquePaths(int m, int n) {
        // Initialize a 1D array representing the first row (all 1s)
        vector<int> dp(n, 1);

        // Iterate through remaining rows
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                // dp[j] currently holds the value from the top cell (i-1, j)
                // dp[j-1] holds the updated value from the left cell (i, j-1)
                dp[j] = dp[j] + dp[j - 1];
            }
        }

        return dp[n - 1];
    }
};
