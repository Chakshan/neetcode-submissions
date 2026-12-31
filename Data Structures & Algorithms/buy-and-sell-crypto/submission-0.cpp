class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int curr_max = prices[n-1];
        int best = 0;
        for (int i = n-1; i >= 0; i--) {
            int profit = curr_max - prices[i];
            best = max(best, profit);
            curr_max = max(prices[i], curr_max);
        }

        return best;

    }
};
