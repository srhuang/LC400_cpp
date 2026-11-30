#include <iostream>

using namespace std;

class Solution {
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
            divisor = -divisor;
        }

        // find the quotient
        int quo = 0;
        while (dividend <= divisor) {
            dividend -= divisor;
            quo--;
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