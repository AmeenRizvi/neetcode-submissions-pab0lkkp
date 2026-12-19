class MovingAverage {
private:
    queue<int>q;
    int sz;

    double findAvg(int n)
    {
        int sum = 0;
        for(int i = 0; i < n; i++)
        {
            int value = q.front();
            q.pop();
            sum += value;

            q.push(value);
        }
        return (double)sum/n;
    }
public:
    MovingAverage(int size) {
        this->sz = size;
    }
    
    double next(int val) {
        
        if(q.size() >= sz)
        {
            q.pop();
        }
        q.push(val);

        int qsz = q.size();
        
        int n = min(sz, qsz);
        return findAvg(n);

    }
};

/**
 * Your MovingAverage object will be instantiated and called as such:
 * MovingAverage* obj = new MovingAverage(size);
 * double param_1 = obj->next(val);
 */
