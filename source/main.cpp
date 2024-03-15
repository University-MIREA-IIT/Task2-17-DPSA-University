#include <iostream>

#include "../include/task.h"

int main() {
    string infix_expression = "a*(b+c*d)/((e-f+n)^k)";
    string postfix_expression = InfixToPostfix(infix_expression);

    cout<<"infix: "<<infix_expression<<endl;
    cout<<"postfix: "<<postfix_expression<<endl;

    postfix_expression = "fg*e/ab*d^c+hk*+";
    infix_expression = PostfixToInfix(postfix_expression);

    cout<<"postfix: "<<postfix_expression<<endl;
    cout<<"infix: "<<infix_expression<<endl;

    return 0;
}