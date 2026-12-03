#include <iostream>

using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int ans = 0;
        int sz = s.size();
        stack<int> st;
        st.push(-1);
        for (int i = 0; i < sz; i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                st.pop();
                if (st.empty()) {
                    st.push(i); // new valid boundary
                } else {
                    ans = max(ans, i - st.top());
                }
            }
        }
        return ans;
    }
};

int main(int argc, char* argv[]) {
    // input
    string str = ")()())";

    // solution
    Solution s;
    int ans = s.longestValidParentheses(str);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}