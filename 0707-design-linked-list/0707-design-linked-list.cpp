
class MyLinkedList {
private:
    ListNode* head;
    int size;
public:
    MyLinkedList() {
        head=new ListNode(0);
        size=0;
    }
    
    int get(int index) {
        if(index<0){
            return -1;
        }

        if(index>=size){
            return -1;
        }

        ListNode* curr=head;
        for(int i=0;i<=index;i++){
            curr=curr->next;
        }

        return curr->val;
    }
    
    void addAtHead(int val) {
        addAtIndex(0, val);
    }
    
    void addAtTail(int val) {
        addAtIndex(size, val);
    }
    
    void addAtIndex(int index, int val) {
        if(index<0){
            return;
        }
        if(index>size){
            return;
        }

        int position=0;
        ListNode* curr=head;
        while(curr!=nullptr){
            
            if(index==position){
                ListNode* newNode= new ListNode(val);
                newNode->next=curr->next;
                curr->next=newNode;
                size++;
                return;
            }
            position++;
            curr=curr->next;
        }
    }
    
    void deleteAtIndex(int index) {
        if(index < 0 || index >= size) {
            return;
        }

        int position=0;
        ListNode* curr=head;
        while(curr!=nullptr){
            if(index==position){
                curr->next=curr->next->next;
                size--;
                return;
            }
            position++;
            curr=curr->next;
        }
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */