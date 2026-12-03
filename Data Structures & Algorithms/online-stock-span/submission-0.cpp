class StockSpanner {
private:
    // {price, span} kept in strictly decreasing order of price
    std::stack<std::pair<int, int>> st;
public:
    StockSpanner() {

        
    }
    
    int next(int price) {
    

        if(st.empty() || st.top().first > price){
            st.push({price, 1});
            return 1;
        }

        int days = 1;
        while(!st.empty() && st.top().first <= price){
            days += st.top().second;
            st.pop();
        }
        st.push({price, days});
        return days;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */