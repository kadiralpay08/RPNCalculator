#ifndef STACK_H
#define STACK_H

struct Node{
    float data;
    Node *next;
};

class Stack{
    public:
        Stack();
        ~Stack();
        void push(float c);
        float pop();
        float display(){ return head->data; }
        bool isEmpty();
        Node* getHead() { return head; }
        
    private:
        Node *head;
};

#endif //STACK_H