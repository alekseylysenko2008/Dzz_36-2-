#pragma once
#include <iostream>
#include <string>
#include "MyStack.h"

using std::cout;
using std::endl;

class Count {
public:
    int evaluate(const std::string& expr) {
        myStack::Stack<int> st;
        int pos = 0;

        while (pos < expr.size()) {
            char ch = expr[pos];

            if (ch == ' ' || ch == ',') {
                pos++;
                continue;
            }

            if (isdigit(ch)) {
                int num = ch - '0';
                st.push_back(num);
            }
            else {
                int right = st.top(); st.pop_back();
                int left = st.top(); st.pop_back();

                int res = 0;
                switch (ch) {
                case '+': res = left + right; break;
                case '-': res = left - right; break;
                case '*': res = left * right; break;
                case '/': res = left / right; break;
                default:
                    throw "Невідомий оператор!";
                }

                st.push_back(res);
            }
            pos++;
        }

        return st.top();
    }
};
