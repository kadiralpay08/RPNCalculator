#include "stack.h"

Stack::Stack(){
    
}

Stack::~Stack(){
    
}
    
bool Stack::isEmpty(){
    if(head == nullptr){
        return true;
    }
    
    return false;
}
    
void Stack::push(float c){
    Node *newNode = new Node;
    newNode->data = c;
    newNode->next = head;
    head = newNode;
}

float Stack::pop(){
    if(!isEmpty()){
        Node *temp = head;
        float tempData = head->data;
        head = head->next;
        delete temp;
        return tempData;
    }
    return 0; //what here this cannot be right ahh hell nahhhh
}