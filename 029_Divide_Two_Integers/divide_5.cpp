#include <iostream>

using namespace std;

class Solution {
    int INT_MIN_HALF = -1073741824;
public:
    int divide(int dividend, int divisor) {
        // overflow case
        if ((dividend == INT_MIN) && (divisor == -1)) {
            return INT_MAX;
        }
        if ((dividend == INT_MIN) && (divisor == 1)) {
            return INT_MIN;
        }

        // convert to negative
        int neg = 2;
        if (dividend > 0) {
            neg--;
            dividend = -dividend;
        }
        if (divisor > 0) {
            neg--;
            divisor = -divisor;
        }

        // find the max double of divisor
        int maxbit = 0;
        int doub_max = divisor;
        while ((doub_max >= INT_MIN_HALF)
            && (doub_max + doub_max) >= dividend) {
            maxbit++;
            doub_max += doub_max;
        }

        // find the quotient
        int quo = 0;
        for (int i = maxbit; i >= 0; i--) {
            if (doub_max >= dividend) {
                quo -= (1 << i);
                dividend -= doub_max;
            }
            doub_max >>= 1;
        }

        // recover the sign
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