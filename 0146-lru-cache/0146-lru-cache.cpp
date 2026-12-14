class LRUCache {
public:
    class Node{
        public:
        int key,val;
        Node* prev;
        Node* next;
        Node(int key, int val){
            this->key=key;
            this->val=val;
            prev=next=nullptr;
        }
    };

        map<int,Node*>mpp;
        int capacity;
        Node* head= new Node(-1,-1);
        Node* tail=new Node(-1,-1);
    LRUCache(int capacity) {
        this->capacity=capacity;
        mpp.clear();
        head->next=tail;
        tail->prev= head;
    }

     void deleteNode(Node* nd) {
        Node* prevNode = nd->prev;
        Node* nextNode = nd->next;
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }
     void insertAfterHead(Node* nd) {
        Node* nextNode = head->next;
        nd->next = nextNode;
        nd->prev = head;
        head->next = nd;
        nextNode->prev = nd;
    }
    
    int get(int key) {
        if(mpp.find(key)==mpp.end())return -1;
        Node* nd= mpp[key];
        deleteNode(nd);
        insertAfterHead(nd);
        return nd->val;
    }
    
    void put(int key, int value) {
        if(mpp.find(key)!=mpp.end()){
            Node* nd=mpp[key];
            nd->val=value;
            deleteNode(nd);
            insertAfterHead(nd);
        }
        else{
            if(mpp.size()==capacity){
                Node* nd= tail->prev;
                mpp.erase(nd->key);
                deleteNode(nd);
                 delete nd;
            }
            Node* nd= new Node(key,value);
            mpp[key]=nd;
            insertAfterHead(nd);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */