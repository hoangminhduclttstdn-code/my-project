#include <iostream>
#include <string>
#include <stack>
#include <cmath>

using namespace std;


int priority(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

double applyOp(double a, double b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '^': return pow(a, b);
    }
    return 0;
}

double solve(string s) {
    stack<double> values; 
    stack<char> ops;      

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == ' ') continue;

        if (s[i] >= '0' && s[i] <= '9') {
            double val = 0;
            while (i < s.length() && (s[i] >= '0' && s[i] <= '9')) {
                val = val * 10 + (s[i] - '0');
                i++;
            }
            values.push(val);
                i--; 
        }
        
        else if (s[i] == '('|| s[i] == '[' || s[i] == '{') {
            ops.push(s[i]);
        }

        else if (s[i] == ')' || s[i] == ']' || s[i] == '}') {

            char openTarget;
                 if (s[i] == ')') openTarget = '(';
                 else if (s[i] == ']') openTarget = '[';
                 else if (s[i] == '}') openTarget = '{';

    
            while (!ops.empty() && ops.top() != openTarget) {
                double val2 = values.top(); values.pop();
                double val1 = values.top(); values.pop();
                char op = ops.top(); ops.pop();
                values.push(applyOp(val1, val2, op));
            }

            if (!ops.empty()) {
            ops.pop(); 
            }
}
        
        else {
            while (!ops.empty() && priority(ops.top()) >= priority(s[i])) {
                double val2 = values.top(); values.pop();
                double val1 = values.top(); values.pop();
                char op = ops.top(); ops.pop();
                values.push(applyOp(val1, val2, op));
            }
            ops.push(s[i]);
        }
    }

   
    while (!ops.empty()) {
        double val2 = values.top(); values.pop();
        double val1 = values.top(); values.pop();
        char op = ops.top(); ops.pop();
        values.push(applyOp(val1, val2, op));
    }


    return values.top();
}

int main() {
    string bieuThuc;
    cout << "Nhap bieu thuc: ";
    getline(cin, bieuThuc);
    cout << bieuThuc << " = " << solve(bieuThuc)<< endl; 
    return 0;
}