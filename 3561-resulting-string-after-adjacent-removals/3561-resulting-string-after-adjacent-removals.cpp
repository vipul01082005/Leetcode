
class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (char ch : s) {

            if (!st.empty()) {
                char top = st.top();

                if (abs(ch - top) == 1 || abs(ch - top) == 25) {
                    st.pop();
                    continue;
                }
            }

            st.push(ch);
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
