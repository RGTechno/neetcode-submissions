class LRUCache {
   public:
    class Node {
       public:
        int key, val;
        Node* next;
        Node* prev;

       public:
        Node(int key1, int value1) {
            key = key1;
            val = value1;
            next = nullptr;
            prev = nullptr;
        }
    };
    Node* head;
    Node* tail;

    void deleteNode(Node* node) {
        Node* preNode = node->prev;
        Node* postNode = node->next;

        preNode->next = postNode;
        postNode->prev = preNode;
    }

    void insertNode(Node* node) {
        Node* nodeAfterHead = head->next;

        head->next = node;
        node->prev = head;

        node->next = nodeAfterHead;
        nodeAfterHead->prev = node;
    }

    unordered_map<int, Node*> mp;
    int cap;
    LRUCache(int capacity) {
        cap = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            // key not present
            return -1;
        }

        // key present

        // update usage
        Node* temp = mp[key];
        deleteNode(temp);
        insertNode(temp);

        return temp->val;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            // key already exists => likely update case
            Node* temp = mp[key];

            // update usage
            deleteNode(temp);
            insertNode(temp);

            temp->val = value;
        } else {
            // keys needs to be added
            if (mp.size() == cap) {
                // capacity is full
                // need to delete lru key and add new key

                // least recently used node is prev to tail as per implementation
                Node* lru = tail->prev;
                deleteNode(lru);
                mp.erase(lru->key);
            }
            // create new node and insert in map and ll
            Node* nn = new Node(key, value);
            insertNode(nn);
            mp[key] = nn;
        }
    }
};
