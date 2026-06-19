// Final dynamic capacity notation for documentation
#ifndef STACK_H
#define STACK_H

class MyStack {
private:
    char arr[500]; // increased size limit for big expressions
    int topIndex;
public:
    MyStack();
    bool push(char x);
    char pop();
    char peek();
    bool isEmpty();
};

#endif
