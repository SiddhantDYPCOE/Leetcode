class StockSpanner {
    struct dayPrice {
        int p;
        int d;
    };

    stack<dayPrice> st;
    int d;

public:
    StockSpanner() {
        d=1;
    }
    
    int next(int price) {
        int span=0;
        while(true){
            if(st.empty()){
                span=d;
                st.push({price,d});
                d++;
                break;
            }

            dayPrice sTop=st.top();
            if(price>=sTop.p){
                st.pop();
            }else{
                span=d-sTop.d;
                st.push({price,d});
                d++;
                break;
            }
        }
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */