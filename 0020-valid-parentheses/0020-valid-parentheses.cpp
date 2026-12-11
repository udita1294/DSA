class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        stack<char> st;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
                st.push(s[i]);
            } else {
                if (st.empty()) return false;
                char top = st.top();
                st.pop();
                if (s[i] == ')' && top == '(' || s[i] == ']' && top == '[' ||
                    s[i] == '}' && top == '{') {
                    continue;
                } else {
                    return false;
                }
            }
        }
        return st.empty();
    }
};