class Solution {
public:
    int jump(vector<int>& cost, int i, vector<int>& dp){
        if(i<=1){
            return cost[i];
        }
        if(dp[i]!= -1){
            return dp[i];
        }

        return dp[i] = cost[i] + min(jump(cost, i-1, dp), jump(cost, i-2, dp));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n= cost.size();
        vector<int> dp(n, -1);
        return min(jump(cost, n-1, dp), jump(cost, n-2, dp));
    }
};