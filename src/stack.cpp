#include<iostream>
#include "stack.h"

using namespace std;

stack::stack(int size){
    top=-1;
    this->size=size;
    arr=new int[size];
}

void stack::push(int data){
    if(top == size - 1){
        cout << "Stack is Full\n";
        return;
    }

    top++;
    arr[top] = data;
}

int stack::pop(){
    if(top == -1){
        cout << "Stack is Empty\n";
        return -1;
    }

    int val = arr[top];
    top--;
    return val;
}