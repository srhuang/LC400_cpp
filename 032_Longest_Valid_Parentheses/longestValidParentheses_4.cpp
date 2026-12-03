#include <iostream>

using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        int sz = s.size();
        int ans = 0;
        int left = 0;
        int right = 0;
        
        // scanning from left to right
        for (int i = 0; i < sz; i++) {
            if (s[i] == '(') {
                left++;
            } else {
                right++;
            }
            if (left == right) {
                ans = max(ans, right * 2);
            } else if (right > left) {
                left = 0;
                right = 0;
            }
        }
        // reset
        left = 0;
        right = 0;
        // scanning from right to left
        for (int i = sz - 1; i >= 0; i--) {
            if (s[i] == '(') {
                left++;
            } else {
                right++;
            }
            if (left == right) {
                ans = max(ans, left * 2);
            } else if (left > right) {
                left = 0;
                right = 0;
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