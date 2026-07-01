#include <iostream>
#include "stack.h"
#include "calculator.h"

using namespace std;

int main(){
    Calculator calc;
    int choice;
    Node* temp;
    
    while(true){
        
        int choice;
        cout << "+ (1) - (2) x (3) / (4) Operand (5): ";
        cin >> choice;
        
        switch(choice){
            case 1:
            calc.add();
            break;
            
            case 2:
            calc.subtract();
            break;
            
            case 3:
            calc.multiply();
            break;
            
            case 4:
            calc.divide();
            break;
            
            case 5:
            float input;
            cout << "Input next number: ";
            cin >> input;
            calc.push(input);
            break;
        }
        
        temp = calc.getHead();
        cout << temp->data << endl;
        
        while(!calc.isEmpty() && temp->next != nullptr){
            temp = temp->next;
            cout << temp->data << endl;
        }
    }
    return 0;
}