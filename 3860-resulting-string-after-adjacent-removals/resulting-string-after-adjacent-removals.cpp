class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (st.empty()) {
                st.push(s[i]);
            } else {
                if (!st.empty() && (abs(st.top() - s[i]) == 1 ||
                                       (st.top() == 'a' && s[i] == 'z') ||
                                       (st.top() == 'z' && s[i] == 'a'))) {
                    st.pop();
                }

                else{
                    st.push(s[i]);
                }
            }
        }
        string rans = "";
        for (int i = st.size(); i >= 1; i--) {
            rans += st.top();
            st.pop();
        }
        reverse(rans.begin(), rans.end());
        return rans;
    }
};