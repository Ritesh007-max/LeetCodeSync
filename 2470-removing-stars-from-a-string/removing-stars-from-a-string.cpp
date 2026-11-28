class Solution {
public:
    string removeStars(string s) {
        stack<char> st;
        for (char letter : s) {
            if (letter == '*') {
                if (!st.empty()) {
                    st.pop();
                }
            } else {
                st.push(letter);
            }
        }

        string result;
        while (!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};