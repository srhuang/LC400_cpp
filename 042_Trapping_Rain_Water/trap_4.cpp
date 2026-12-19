#include <iostream>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int sz = height.size();
        int ans = 0;
        int left = 0;
        int right = sz - 1;
        int left_max = 0;
        int right_max = 0;

        while (left < right) {
            if(height[left] < height[right]) {
                if (height[left] >= left_max) {
                    left_max = height[left];
                } else {
                    ans += left_max - height[left];
                }
                left++;
            } else {
                if (height[right] >= right_max) {
                    right_max = height[right];
                } else {
                    ans +=right_max - height[right];
                }
                right--;
            }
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
