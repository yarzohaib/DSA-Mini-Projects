

#include <iostream>
#include<stack>
#include<String>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node() {
        data = 0;
        next = NULL;
    }
};
string infixToPfix(string inF) {
    string postF;
    stack<char> S;
    char c;
    for (int i = 0;i<inF.length();i++) {
        c = inF[i];
        if (c == isOperand(c)) {
            postF += c;
        }
        else if (c == isOperator(c)) {
            while (!S.empty() && eqOrHigher(S.top(), c)) {
                postF += S.top();
                S.pop();
            }
            S.push(c)

        }
        else if (c=='(') {
            S.push(c);
        }
        else if (c == ')') {
            while (!s.empty()&&S.top()!='(') {
                postF += S.top();
                S.pop();
            }
            S.pop();

        }
    }
    return postF;
}
bool isOperand(char c) {
    
        if (c >= 'A' && c <= 'Z')
            return true;
        else if (c >= 'a' && c <= 'z')
            return true;
        else if (c >= '0' && c <= '9')
            return true;
        else
            return false;
   

}
bool isOperator(char c) {
   
        if (c == '+' || c == '-' || c == '*' || c == '/')
            return true;
        else
            return false;
    
}
int precedence(char c) {
    
    if (c == '+' || c == '-')                   
        return 1;
    if (c == '*' || c == '/')
        return 2;
    return 0;
}
bool eqOrHigher(char a, char b) {
    int p1 = precedence(op1);
    int p2 = precedence(op2);
    if (p1 == p2)
        return true;
    else
        return false;
    if (p1 > p2) {
        return true;
    }
    else
        return false;
}

int main()
{
    //stack<char> ;
    //string postF;
    string inF;
    cout << "Enter Infix expression to convert into postfix"<<endl;
    cin >> inF;

}


