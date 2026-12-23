class MinStack {
private:
    stack<int> st;
    stack<int> min;
public:
    MinStack() {
    }
    
    void push(int value) {
        if(st.empty()){
            st.push(value);
            min.push(value);
            return;
        }

        st.push(value);
        if(value <= min.top()){
            min.push(value);
        }

        return;
    }
    
    void pop() {
        if(st.empty()){
            return;
        }
        int val = st.top();
        st.pop();
        if(val==min.top()){
            min.pop();
        }

        return;

    }
    
    int top() {

        return st.top();
    }
    
    int getMin() {
        return min.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */