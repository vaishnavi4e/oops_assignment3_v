#include <iostream>
#include <string>
#include <stack>
using namespace std;

bool isValid(const string& s) {
    stack<char> st;
    for (size_t i = 0; i < s.size(); ++i) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') st.push(c);
        else {
            if (st.empty()) return false;
            char t = st.top(); st.pop();
            if ( (c == ')' && t != '(') ||
                 (c == '}' && t != '{') ||
                 (c == ']' && t != '[') ) return false;
        }
    }
    return st.empty();
}

int main() {
    string s1 = "()[]{}";
    string s2 = "([)]";
    cout << s1 << " -> " << (isValid(s1) ? "Valid" : "Invalid") << "\n";
    cout << s2 << " -> " << (isValid(s2) ? "Valid" : "Invalid") << "\n";
    return 0;
}