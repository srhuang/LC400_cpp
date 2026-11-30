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
        while (divisor >= dividend) {
            // find the MSB of quotient
            int val = divisor;
            int pow = -1;
            while ((val >= INT_MIN_HALF) && (val + val) >= dividend) {
                val += val;
                pow += pow;
            }
            quo += pow;
            // update the dividend
            dividend -= val;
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