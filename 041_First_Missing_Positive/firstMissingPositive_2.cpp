#include <iostream>

using namespace std;

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int sz = nums.size();
        int dummy = sz + 1;
        // clear the array
        for (int i = 0; i < sz; i++) {
            if ((nums[i] <= 0) || (nums[i] > sz)) {
                nums[i] = dummy;
            }
        }
        // mark presence
        for (int i = 0; i < sz; i++) {
            int index = abs(nums[i]) - 1;
            if (index < sz) {
                nums[index] = -abs(nums[index]);
            }
        }
        // find
        for (int i = 0; i < sz; i++) {
            if (nums[i] > 0) {
                return (i + 1);
            }
        }
        return (sz + 1);
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {1,1};

    // solution
    Solution s;
    int ans = s.firstMissingPositive(nums);

    // output
    cout << "Answer: "  << ans << endl;

    return 0;
}