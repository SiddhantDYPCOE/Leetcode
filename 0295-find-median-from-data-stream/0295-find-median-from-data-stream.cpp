class MedianFinder {    
        priority_queue<int, vector<int>, greater<int>> minH;
        priority_queue<int, vector<int>> maxH;
public:
    MedianFinder() {
    }
    
    void addNum(int num) {
        maxH.push(num);

        minH.push(maxH.top());
        maxH.pop();

        if(minH.size()>maxH.size()){
            maxH.push(minH.top());
            minH.pop();
        }
    }
    
    double findMedian() {
        if(minH.size()==maxH.size()){
            return (minH.top()+maxH.top())/2.0;
        }

        return maxH.top();
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */