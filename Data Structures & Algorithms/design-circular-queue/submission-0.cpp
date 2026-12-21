class MyCircularQueue {
    public:
    class ListNode{
        public:
        int val;
        ListNode *prev, *next;
        ListNode(int v)
        {
            this->val=v;
            this->next=NULL;
            this->prev=NULL;
        }
    };

    int size;
    ListNode *left, *right;

    MyCircularQueue(int k) {
        size=k;
        left=new ListNode(0);
        right=new ListNode(0);
        right->prev=left;
        left->next=right;
    }
    
    bool enQueue(int value) {
        if(isFull())
            return false;
        ListNode *node=new ListNode(value);
        node->next=right;
        node->prev=right->prev;
        right->prev->next=node;
        right->prev=node;
        size--;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty())
            return false;
        ListNode *tmp=left->next;
        left->next=left->next->next;
        left->next->prev=left;
        delete tmp;
        size++;
        return true;
    }
    
    int Front() {
        if(isEmpty())
            return -1;
        return left->next->val;
    }
    
    int Rear() {
        if(isEmpty())
            return -1;
        return right->prev->val;
    }
    
    bool isEmpty() {
        return left->next==right;
    }
    
    bool isFull() {
        return size==0;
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