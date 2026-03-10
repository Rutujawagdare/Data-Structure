#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string exp;
    cout << "Enter expression: ";
    cin >> exp; // reads expression without spaces

    stack<char> st;
    for (int i = 0; i < exp.length(); i++) {
        char ch = exp[i];

        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        }
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (st.empty()) {
                cout << "Parentheses are NOT well-formed ?" << endl;
                return 0;
            }
            char top = st.top();
            st.pop();

            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[')) {
                cout << "Parentheses are NOT well-formed ?" << endl;
                return 0;
            }
        }
    }

    if (st.empty())
        cout << "Parentheses are well-formed ?" << endl;
    else
        cout << "Parentheses are NOT well-formed ?" << endl;

    return 0;
}

