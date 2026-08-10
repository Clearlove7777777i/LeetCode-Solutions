// https://leetcode.cn/problems/implement-stack-using-queues/

class MyStack {
private:
    queue<int> s;
    queue<int> t;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        while(!s.empty())
        {
            t.push(s.front());
            s.pop();
        }
        s.push(x);
        while(!t.empty())
        {
            s.push(t.front());
            t.pop();
        }
    }
    
    int pop() {
        int x = s.front();
        s.pop();
        return x;
    }
    
    int top() {
        return s.front();
    }
    
    bool empty() {
        return s.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */



// 只用一个队列

class MyStack {
private:
    queue<int> q;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        int cnt = q.size();
        q.push(x);
        while(cnt --)
        {
            q.push(q.front());
            q.pop();
        }
    }
    
    int pop() {
        int x = q.front();
        q.pop();
        return x;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */