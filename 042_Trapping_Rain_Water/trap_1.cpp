#include <iostream>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int sz = height.size();
        int ans = 0;
        for (int i = 0; i < sz; i++) {
            int left_max = 0;
            int right_max = 0;
            // check left side
            for (int j = i; j >= 0; j--) {
                left_max = max(left_max, height[j]);
            }
            // check right side
            for (int j = i; j < sz; j++) {
                right_max = max(right_max, height[j]);
            }
            // calculate the answer
            ans += min(left_max, right_max) - height[i];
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
