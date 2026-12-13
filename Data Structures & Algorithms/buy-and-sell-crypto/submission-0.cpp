class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy = 101;
        int sell = 0;
        int profits = 0;

        for (int i = 0; i < prices.size(); i++) {
            if (prices[i] > sell)
                sell = prices[i];
            if (prices[i] < buy) {
                buy = prices[i];
                sell = 0;
            }
            if (sell - buy > profits)
                profits = sell - buy;
        }
        return profits;
    }
};
