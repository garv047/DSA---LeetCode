
int maxProfit(int k, int* prices, int pricesSize) {
    if (pricesSize == 0 || k == 0)
        return 0;

    // If k is large, use unlimited transactions
    if (k >= pricesSize / 2) {
        int profit = 0;

        for (int i = 1; i < pricesSize; i++) {
            if (prices[i] > prices[i - 1])
                profit += prices[i] - prices[i - 1];
        }

        return profit;
    }

    int buy[k + 1];
    int sell[k + 1];

    for (int i = 0; i <= k; i++) {
        buy[i] = -1000000000;
        sell[i] = 0;
    }

    for (int i = 0; i < pricesSize; i++) {
        for (int j = 1; j <= k; j++) {
            buy[j] = (buy[j] > sell[j - 1] - prices[i])
                     ? buy[j] : sell[j - 1] - prices[i];

            sell[j] = (sell[j] > buy[j] + prices[i])
                      ? sell[j] : buy[j] + prices[i];
        }
    }

    return sell[k];
}
