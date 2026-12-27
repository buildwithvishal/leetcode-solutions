class Solution {
public:
    int stocks(vector<int>& prices, int i, int buy, vector<vector<int>>& dp){
        if(i==prices.size()){
            return 0;
        }
        int profit = 0;
        if(dp[i][buy] != -1){
            return dp[i][buy];
        }
        if(buy){
            profit = max((-prices[i] + stocks(prices, i+1, 0, dp)),
                             (0 + stocks(prices, i+1, 1, dp)));
        }
        else{
            profit = max((prices[i] + stocks(prices, i+1, 1, dp)),
                             (0 + stocks(prices, i+1, 0, dp)));
        }

        return dp[i][buy] = profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return stocks(prices, 0, 1, dp);
    }
};