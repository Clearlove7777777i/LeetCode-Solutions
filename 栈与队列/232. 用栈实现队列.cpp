# 栈顶代表队尾，栈底代表队头的方法
class MyQueue {
private:
    stack<int> s;
    stack<int> t;
public:
    MyQueue(): s() , t() {
        
    }
    
    void push(int x) {
        s.push(x);
    }
    
    int pop() {
        int rnt;
        while(!s.empty())
        {
            t.push(s.top());
            s.pop();
        }
        if(!t.empty())
        {
            rnt = t.top();
            t.pop();
        }
        while(!t.empty())
        {
            s.push(t.top());
            t.pop();
        }
        return rnt;
    }
    
    int peek() {
        int rnt;
        while(!s.empty())
        {
            t.push(s.top());
            s.pop();
        }
        if(!t.empty())
        {
            rnt = t.top();
        }
        while(!t.empty())
        {
            s.push(t.top());
            t.pop();
        }
        return rnt;
    }
    
    bool empty() {
        return s.empty();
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


# 栈顶代表队头，栈底代表队尾的方法
class MyQueue {
private:
    stack<int> s;
    stack<int> t;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        while(!s.empty())
        {
            t.push(s.top());
            s.pop();
        }
        s.push(x);
        while(!t.empty())
        {
            s.push(t.top());
            t.pop();
        }
    }
    
    int pop() {
        int x = s.top();
        s.pop();
        return x;
    }
    
    int peek() {
        return s.top();
    }
    
    bool empty() {
        return s.empty();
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