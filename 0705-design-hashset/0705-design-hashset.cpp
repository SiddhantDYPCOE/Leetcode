class MyHashSet {
    static const int SIZE=769;
    vector<list<int>> bucket;
    int hashIndex(int key){
        return key%SIZE;
    }
public:
    MyHashSet() {
        bucket.resize(SIZE);
    }
    
    
    void add(int key) {
        int index=hashIndex(key);

        for(int val : bucket[index]){
            if(val==key) return;
        }

        bucket[index].push_back(key);
    }
    
    void remove(int key) {
        int index = hashIndex(key);
        bucket[index].remove(key);
    }
    
    bool contains(int key) {
        int index = hashIndex(key);

        for (int val : bucket[index]) {
            if (val == key) return true;
        }

        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */