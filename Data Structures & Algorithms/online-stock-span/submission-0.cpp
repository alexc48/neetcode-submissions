class StockSpanner {

stack<pair<int,int>> prices; // pair: (val, days)
public:
    StockSpanner() {
    }
    
    int next(int price) {
        int days = 1;

        while (!prices.empty() && prices.top().first <= price) {
            days += prices.top().second;
            prices.pop();
        }
        prices.push({price, days});
        return days;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */