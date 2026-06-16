#include "stack.h"
#include <iostream>

MyStack::MyStack() {
    topIndex = -1; // initializing
}

bool MyStack::push(char x) {
    if (topIndex >= 99) {
        std::cout << "Stack Overflow status!!\n";
        return false;
    }
    arr[++topIndex] = x;
    return true;
}

char MyStack::pop() {
    if (topIndex < 0) {
        return 0;
    }
    return arr[topIndex--];
}

char MyStack::peek() {
    if (topIndex < 0) return 0;
    return arr[topIndex];
}

bool MyStack::isEmpty() {
    return (topIndex < 0);
}
