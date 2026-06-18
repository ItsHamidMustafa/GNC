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
        // missing closing parenthesis checks here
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
