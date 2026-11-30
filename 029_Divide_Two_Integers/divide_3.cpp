#include <iostream>
#include <map>

using namespace std;

class Solution {
    int INT_MIN_HALF = -1073741824;
public:
    int divide(int dividend, int divisor) {
        // overflow case
        if ((dividend == INT_MIN) && (divisor == -1)) {
            return INT_MAX;
        }

        // convert to negative
        int neg = 2;
        if (dividend > 0) {
            neg--;
            dividend = -dividend;
        }
        if (divisor > 0) {
            neg--;
            divisor =-divisor;
        }

        // construct list of doubles
        vector<int> doub;
        vector<int> pow;
        int val = -1;
        while (divisor >= dividend) {
            doub.push_back(divisor);
            pow.push_back(val);
            if (divisor < INT_MIN_HALF) {
                break;
            }
            divisor += divisor;
            val += val;
        }

        // find the quotient
        int quo = 0;
        for (int i = doub.size() - 1; i >= 0; i--) {
            if (doub[i] >= dividend) {
                quo += pow[i];
                dividend -= doub[i];
            }
        }

        // recovery the sign
        if (neg != 1) {
            return -quo;
        } else {
            return quo;
        }
    }
};

int main(int argc, char* argv[]) {
    // input
    int dividend = 7;
    int divisor = -3;

    // solution
    Solution s;
    int ans = s.divide(dividend, divisor);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}