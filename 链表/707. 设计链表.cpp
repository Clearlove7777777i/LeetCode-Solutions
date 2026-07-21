class MyLinkedList {
public:
    struct LinkedNode
    {
        int val;
        LinkedNode*next;
        LinkedNode(int val):val(val),next(nullptr){}
    };
    MyLinkedList()
    {
        _dummyHead = new LinkedNode(0);
        _size = 0;
    }
    
    int get(int index) {
        if(index < 0 || index > _size - 1)
            return -1 ;
        LinkedNode*current = _dummyHead->next;
        int idx = 0;
        while(current != nullptr)
        { 
            if(idx == index)
                return current->val;
            idx ++;
            current = current->next;
        }
        return -1;
    }
    
    void addAtHead(int val) {
        LinkedNode*tmp = _dummyHead->next;
        _dummyHead->next = new LinkedNode(val);
        _dummyHead->next->next = tmp;
        _size ++;
    }
    
    void addAtTail(int val) {
        LinkedNode*current = _dummyHead;
        while(current->next != nullptr)
            current = current -> next;
        LinkedNode*tmp = current->next;
        current->next = new LinkedNode(val);
        current->next->next = tmp;
        _size ++;
    }
    
    void addAtIndex(int index, int val) {
        if(index >  _size) 
            return ;
        else if(index == _size)
            addAtTail(val);
        else
        {
            int idx = 0;
            LinkedNode*slow = _dummyHead;
            LinkedNode*fast = slow->next;
            while(idx < index) 
            {
                slow = slow->next;
                fast = slow->next;
                idx ++;
            }
            LinkedNode*tmp = fast;
            slow->next = new LinkedNode(val);
            slow->next->next = tmp;
            _size ++ ;
        }
    }
    
    void deleteAtIndex(int index) {
        if(index >= 0 && index < _size)
        {
            int idx = 0;
            LinkedNode*slow = _dummyHead;
            LinkedNode*fast = slow->next;
            while(idx < index)
            {
                slow = slow->next;
                fast = slow->next;
                idx ++;
            }
            LinkedNode*tmp = fast->next;
            slow->next = tmp;
            _size --;
            delete fast;
        }
        else 
            return;
    }

private:
    LinkedNode * _dummyHead;
    int _size;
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