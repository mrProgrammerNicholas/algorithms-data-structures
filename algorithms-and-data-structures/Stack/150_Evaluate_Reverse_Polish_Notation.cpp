#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> values;

        for (string token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                int b = values.top();
                values.pop();
                int a = values.top();
                values.pop();

                if (token == "+") values.push(a + b);
                else if (token == "-") values.push(a - b);
                else if (token == "*") values.push(a * b);
                else values.push(a / b);
            } else {
                values.push(stoi(token));
            }
        }

        return values.top();
    }
};
