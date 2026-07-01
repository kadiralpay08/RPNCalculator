#include "calculator.h"

void Calculator::add(){
    push(pop() + pop());
}

void Calculator::subtract(){
    float subtrahend = pop();
    push(pop() - subtrahend);
}

void Calculator::multiply(){
    push(pop() * pop());
}

void Calculator::divide(){
    float divisor = pop();
    push(pop() / divisor);
}