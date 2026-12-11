
int maxProfit(int* prices, int pricesSize) {
    int buy1 = -1000000000;
    int sell1 = 0;
    int buy2 = -1000000000;
    int sell2 = 0;

    for (int i = 0; i < pricesSize; i++) {
        int price = prices[i];

        if (-price > buy1)
            buy1 = -price;

        if (buy1 + price > sell1)
            sell1 = buy1 + price;

        if (sell1 - price > buy2)
            buy2 = sell1 - price;

        if (buy2 + price > sell2)
            sell2 = buy2 + price;
    }

    return sell2;
}
