#include <iostream>

using namespace std;

class Solution {
public:
    string countAndSay(int n) {
        string str = "1";
        // iterative
        for (int i = 1; i < n; i++) {
            str = RTE(str);
        }
        return str;
    }
private:
    string RTE(string s) {
        int sz = s.size();
        string ret = "";
        int count = 1;
        if (sz == 1) {
            ret = to_string(count) + s[0];
            return ret;
        }

        for (int i = 1; i < sz; i++) {
            if (s[i] == s[i - 1]) {
                count++;
            } else {
                ret += to_string(count) + s[i - 1];
                count = 1;
            }
        }
        ret += to_string(count) + s.back();
        return ret;
    }
};

int main(int argc, char* argv[]) {
    // input
    int n = 4;

    // solution
    Solution s;
    string ans = s.countAndSay(n);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}