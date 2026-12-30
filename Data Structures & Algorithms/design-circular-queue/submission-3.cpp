class MyCircularQueue {
private:
    int capacity;
    vector<int>arr;
public:
    MyCircularQueue(int k) {
        this->capacity = k;
    }
    
    bool enQueue(int value) {
        if(arr.size() == capacity)
        {
            return false;
        }
        arr.push_back(value);
        return true;
    }
    
    bool deQueue() {
        if(arr.empty())
        {
            return false;
        }

        arr.erase(arr.begin() );
        return true;
    }
    
    int Front() {
        return arr.empty() ? -1 : arr.front();
        
    }
    
    int Rear() {
        return arr.empty() ? -1 : arr.back();
        
    }
    
    bool isEmpty() {
        return arr.empty();
        
    }
    
    bool isFull() {
        return arr.size() == capacity;
        
    }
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