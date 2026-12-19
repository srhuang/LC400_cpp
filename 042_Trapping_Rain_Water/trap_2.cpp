#include <iostream>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int sz = height.size();
        int ans = 0;
        vector<int> left_max(sz);
        vector<int> right_max(sz);
        // maximum height from left
        left_max[0] = height[0];
        for (int i = 1; i < sz; i++) {
            left_max[i] = max(height[i], left_max[i - 1]);
        }
        // maximum height from right
        right_max[sz - 1] = height[sz - 1];
        for (int i = sz - 2; i >= 0; i--) {
            right_max[i] = max(height[i], right_max[i + 1]);
        }
        // calculate the answer
        for (int i = 1; i < sz - 1; i++) {
            ans += min(left_max[i], right_max[i]) - height[i];
        }
        return ans;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};

    // solution
    Solution s;
    int ans = s.trap(height);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}
