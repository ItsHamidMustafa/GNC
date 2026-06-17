#include "utils.h"

int getPrecedence(char op) {
if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
if (op == '^') return 3; // highest precendence
    return -1;
}

bool isOperand(char ch) {
    if (ch >= 'a' && ch <= 'z') return true;
    if (ch >= 'A' && ch <= 'Z') return true;
    if (ch >= '0' && ch <= '9') return true;
    return false;
}
