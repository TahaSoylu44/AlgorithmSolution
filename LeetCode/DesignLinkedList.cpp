class Node
{
    public:
        int val;
        Node* next;

        Node(int n)
        {
            val = n;
            next = nullptr;
        }

        Node()
        {
            val = 0;
            next = nullptr;
        }
};


class MyLinkedList {
public:
    Node* head;
    Node* tail;

    MyLinkedList() {
        head = nullptr;
        tail = head;
    }
    
    int get(int index) {
        Node* tmp = head;

        while (tmp)
        {
            if (index == 0) return tmp->val;
            tmp = tmp->next;
            index--;
        }

        return -1;
    }
    
    void addAtHead(int val) {
        if (head == nullptr)
        {
            head = new Node(val);
            tail = head;
            return;
        }

        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }
    
    void addAtTail(int val) {
        if (head == nullptr)
        {
            head = new Node(val);
            tail = head;
            return;
        }

        Node* newNode = new Node(val);
        tail->next = newNode;
        tail = tail->next;
    }
    
    void addAtIndex(int index, int val) {
        if (index == 0)
        {
            addAtHead(val);
            return;
        }

        Node* tmp = head;

        while (index != 1)
        {
            if (tmp != nullptr) tmp = tmp->next;
            else return;
            index--;
        }

        if (head == nullptr) return;

        if (tmp == tail)
        {
            addAtTail(val);
            return;
        }

        Node* newNode = new Node(val);
        newNode->next = tmp->next;
        tmp->next = newNode;
    }
    
    void deleteAtIndex(int index) {
        Node* beDeleted;

        if (index == 0)
        {
            beDeleted = head;
            head = head->next;
            delete beDeleted;
            return;
        }

        Node* tmp = head;

        while (index != 1)
        {
            if (tmp != nullptr) tmp = tmp->next;
            else return;
            index--;
        }

        if (head == nullptr) return;

        beDeleted = tmp->next;
        if (beDeleted == nullptr) return;

        if (beDeleted == tail)
        {
            tail = tmp;
            tail->next = nullptr;
            delete beDeleted;
        }
        else
        {
            tmp->next = beDeleted->next;
            delete beDeleted;
        }
    }
};