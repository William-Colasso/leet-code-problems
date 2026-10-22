class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char c : s) {
            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            } else if (st.empty() || getType(c) != getType(st.top())) {
                return false;
            }else{
            st.pop();

            }
        }
        return st.empty();
    }

    int getType(char s) {
        switch (s) {
        case '(':
            return 1;
        case ')':
            return 1;
        case '{':
            return 2;
        case '}':
            return 2;
        case '[':
            return 3;
        case ']':
            return 3;
        default:
            return -1;
        };
    }
};