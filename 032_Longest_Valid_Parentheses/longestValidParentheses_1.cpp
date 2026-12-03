#include <iostream>

using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int ans = 0;
        int sz = s.size();
        // generate all substring
        for (int i = 0; i < sz; i++) {
            for (int j = i + 2; j <= sz; j+=2) {
                if (isValid(s.substr(i, j - i))) {
                    ans = max(ans, j - i);
                }
            }
        }
        return ans;
    }
private:
    bool isValid(string s) {
        stack<char> st;
        int sz = s.size();
        for (int i = 0; i < sz; i++) {
            if (s[i] == '(') {
                st.push('(');
            } else if (!st.empty() && st.top() == '(') {
                st.pop();
            } else {
                return false;
            }
        }
        return st.empty();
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