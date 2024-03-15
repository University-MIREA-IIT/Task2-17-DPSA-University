#include "../../include/utils.h"

int Precedence(char singe) {
    if(singe == '+' or singe == '-') { return 1; }
    if(singe == '*' or singe == '/') { return 2; }
    return 0;
}

bool IsOperand(char singe) {
    return isalpha(singe) or isdigit(singe);
}

bool IsOperator(char singe) {
    return singe == '+' or singe == '-' or singe == '/' or singe == '*' or singe == '^';
}