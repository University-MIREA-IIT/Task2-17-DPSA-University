#include <iostream>

#include "../../include/task.h"
#include "../../include/utils.h"

using namespace std;

string InfixToPostfix(string &expression) {
    stack<char> stack;
    string queue;

    for (char &c : expression) {
        if (c == ' ') {
            continue;
        } else if (IsOperand(c)) {
            queue += c;
        } else if (IsOperator(c)) {
            while (!stack.empty() and stack.top() != '(' and Precedence(stack.top()) >= Precedence(c)) {
                queue += stack.top();
                stack.pop();
            }
            stack.push(c);
        } else if (c == '(') {
            stack.push(c);
        } else if (c == ')') {
            while (!stack.empty() and stack.top() != '(') {
                queue += stack.top();
                stack.pop();
            }
            stack.pop();
        }
    }

    while (!stack.empty()) {
        queue += stack.top();
        stack.pop();
    }

    return queue;
}

string PostfixToInfix(string &expression) {
    stack<string> stack;
    string temp1, temp2;

    for (char &c : expression) {
        if (isalnum(c)) {
            stack.push(string(1, c));
        } else if (IsOperator(c)) {
            temp2 = stack.top();
            stack.pop();
            temp1 = stack.top();
            stack.pop();
            stack.push("(" + temp1 + c + temp2 + ")");
        }
    }

    return stack.top();
}

string PostfixToPrefix(string &expression) {
    return "";
}