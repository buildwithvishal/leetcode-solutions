class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<vector<int>> dp(1, vector<int>(n, -1));
        dp[0][0] = triangle[0][0];
        for(int i = 1; i<n; i++){
            for(int j = i; j >= 0; j--){
                if(j==0){
                    dp[0][j] = triangle[i][j] + dp[0][j];
                }
                else if(j==i){
                    dp[0][j] = triangle[i][j] + dp[0][j-1];
                }
                else {
                    dp[0][j] = triangle[i][j] + min(dp[0][j], dp[0][j-1]);
                }
            }
        }
        int mini = INT_MAX;
        for(int i = 0; i<n; i++){
            mini = min(mini, dp[0][i]);
        }

        return mini;

    }
};