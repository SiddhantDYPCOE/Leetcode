class MyCircularQueue {
    struct Node {
        int data;
        Node* next;

        Node(int val, Node* nextNode) {
            data = val;
            next = nextNode;
        }
    };

    Node* head;
    Node* tail;
    int count;
    int maxSize;

public:
    MyCircularQueue(int k) {
        count = 0;
        maxSize = k;
        head = nullptr;
        tail = nullptr;
    }

    bool enQueue(int value) {
        if (isFull()) {
            return false;
        }
        Node* newNode=new Node(value, nullptr);

        if(count==0){
            head=newNode;
            tail=newNode;
        }else{
            tail->next=newNode;
            tail=tail->next;
        }

        tail->next=head;
        count++;
        return true;
    }

    bool deQueue() {
        if(isEmpty()){
            return false;
        }

        if(count==1){
            head=nullptr;
            tail=nullptr;
        }else{
            head=head->next;
            tail->next=head;
        }

        count--;
        return true;
    }

    int Front() {
        if (isEmpty()) {
            return -1;
        }

        return head->data;
    }

    int Rear() {
        if (isEmpty()) {
            return -1;
        }
        return tail->data;
    }

    bool isEmpty() { return count == 0; }

    bool isFull() { return count == maxSize; }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */