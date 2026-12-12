class Node{
public:
    int k;
    int v;
    Node* prev;
    Node* next;

    Node(int key, int value){
        k = key;
        v = value;
        prev = nullptr;
        next = nullptr;
    }
};


class LRUCache {
public:

    int cap;
    unordered_map<int, Node*>cache;
    Node* left;
    Node* right;

    LRUCache(int capacity) {
        cap = capacity;

        left = new Node(0,0);
        right = new Node(0,0);
        left->next = right;
        right->prev = left;
        
    }

    void remove(Node* node){
        Node* prev = node->prev;
        Node* next = node->next;
        prev->next = next;
        next->prev = prev;
    }
    void insert(Node* node){
        Node* prev= right->prev;
        prev->next = node;
        node->next = right;
        node->prev = prev;
        right->prev = node;
    }
    int get(int key) {

        if (cache.count(key)){
            remove(cache[key]);
            insert(cache[key]);
            return cache[key]->v;
        }
        return -1;
        
    }
    
    void put(int key, int value) {
        
        if (cache.count(key)){
            remove(cache[key]);
        }

        Node* node = new Node(key, value);
        cache[key] = node;
        insert(node);

        if (cache.size() > cap){
            Node* oldest = left->next;
            remove(oldest);
            cache.erase(oldest->k);
        }
        
    }
};
