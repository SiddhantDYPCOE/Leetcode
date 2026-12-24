class MyQueue {
        stack<int> s1;
        stack<int> s2;
        int start;
public:

    MyQueue() {
        start=-1;
    }
    
    void push(int x) {
        if(s1.empty()){
            start=x;
        }
        s1.push(x);
    }
    
    int pop() {
        if(!s2.empty()){
            int ele=s2.top();
            s2.pop();
            return ele;
        }

        while(!s1.empty()){
            int ele=s1.top();
            s1.pop();
            s2.push(ele);
        }
        int ele=s2.top();
        s2.pop();
        return ele;
    }
    
    int peek() {
        if(s2.empty()){
            return start;
        }

        return s2.top();
    }
    
    bool empty() {
        if(s1.empty() && s2.empty()){
            return true;
        }

        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */