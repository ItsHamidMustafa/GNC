#include <iostream>
#include <string>
#include "stack.h"
#include "utils.h"

using namespace std;

string convert(string infix) {
    MyStack s;
    string postfix = "";
    
    for(int i=0; i<infix.length(); i++) {
        char c = infix[i];
        if(isOperand(c)) {
            postfix += c;
        }
        else if(c == '(') {
            s.push(c);
        }
        else if(c == ')') {
            while(!s.isEmpty() && s.peek() != '(') {
                postfix += s.pop();
            }
            s.pop(); // remove open brace
        }
        else {
            while(!s.isEmpty() && getPrecedence(c) <= getPrecedence(s.peek())) {
                postfix += s.pop();
            }
            s.push(c);
        }
    }
    while(!s.isEmpty()) {
        postfix += s.pop();
    }
    return postfix;
}

int main() {
cout << "=========================================" << endl;
cout << " WELCOME TO INFIX TO POSTFIX CONVERTERR  " << endl;
cout << "=========================================" << endl;

    string infix = "a+b*(c^d-e)^(f+g*h)-i";
    cout << "Enterred Infix: " << infix << endl;
    cout << "Postfix output: " << convert(infix) << endl;
    return 0;
}
