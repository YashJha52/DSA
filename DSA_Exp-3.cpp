#include <iostream>
#include <string>
using namespace std;

char charStack[100];
int top = -1;

void push(char c) {
    charStack[++top] = c;
}

char pop() {
    if (top == -1) return '\0';
    return charStack[top--];
}

char peek() {
    if (top == -1) return '\0';
    return charStack[top];
}

int precedence(char op) {
    if(op == '^') return 3;
    if(op == '*' || op == '/') return 2;
    if(op == '+' || op == '-') return 1;
    return 0;
}

bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '^';
}

bool isOperand(char c) {
    return isalpha(c) || isdigit(c);
}

string infixToPostfix(string infix) {
    string postfix = "";

    for(char ch : infix) {
        if(ch == ' ') continue;

        if(isOperand(ch)) {
            postfix += ch;
        }
        else if(ch == '(') {
            push(ch);
        }
        else if(ch == ')') {
            while (peek() != '\0' && peek() != '(') {
                postfix += pop();
            }
            if (peek() == '(') pop();  // discard '('
            else return "Error: Unbalanced parentheses";
        }
        else if(isOperator(ch)) {
            while (peek() != '\0' && isOperator(peek()) &&
                   precedence(peek()) >= precedence(ch)) {
                postfix += pop();
            }
            push(ch);
        } else {
            return "Error: Invalid character in expression.";
        }
    }

    while (peek() != '\0') {
        if (peek() == '(') return "Error: Unbalanced parentheses";
        postfix += pop();
    }

    return postfix;
}

int main() {
    string infix;
    cout << "Enter infix expression: ";
    getline(cin, infix);

    string postfix = infixToPostfix(infix);
    cout << "Postfix: " << postfix << endl;
    return 0;
}
