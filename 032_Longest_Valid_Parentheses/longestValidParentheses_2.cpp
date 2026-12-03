#include <iostream>

using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int ans = 0;
        int sz = s.size();
        vector<int> dp(sz);

        // dynamic programming
        for (int i = 0; i < sz; i++) {
            // observe two characters
            if ((i >= 1) && (s[i] == ')')) {
                if (s[i - 1] == '(') {
                    dp[i] = (i >= 2 ? dp[i - 2] : 0) + 2;
                } else if (i - dp[i - 1] > 0 
                    && s[i - dp[i - 1] - 1] == '(') {
                    dp[i] = dp[i - 1]
                        + (i - dp[i - 1] >= 2 ? dp[i - dp[i - 1] - 2] : 0)
                        + 2;
                }
                ans = max(ans, dp[i]);
            } else {
                dp[i] = 0;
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