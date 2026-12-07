class MyHashMap {
    static const int SIZE = 769;
    vector<list<pair<int, int>>> bucket;
    int hashIndex(int key) { return key % SIZE; }

public:
    MyHashMap() { bucket.resize(SIZE); }

    void put(int key, int value) {
        int index = hashIndex(key);
        for (auto& it : bucket[index]) {
            if (it.first == key) {
                it.second = value;
                return;
            }
        }
        bucket[index].push_back({key, value});
    }

    int get(int key) {
        int index = hashIndex(key);
        for (auto& it : bucket[index]) {
            if (it.first == key)
                return it.second;
        }
        return -1;
    }

    void remove(int key) {
        int index = hashIndex(key);
        for (auto it = bucket[index].begin(); it != bucket[index].end(); it++) {
            if (it->first == key) {
                bucket[index].erase(it);
                return;
            }
        }

        return;
    };
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */