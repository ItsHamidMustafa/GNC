// Stack header file for semester project
#ifndef STACK_H
#define STACK_H

class MyStack {
private:
    char arr[100]; // hardcoded size for now
    int topIndex;
public:
    MyStack();
    bool push(char x);
    char pop();
    char peek();
    bool isEmpty();
};

#endif
