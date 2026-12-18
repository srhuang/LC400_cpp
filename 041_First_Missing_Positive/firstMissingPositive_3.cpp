#include <iostream>

using namespace std;

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int sz = nums.size();
        // cycle sort
        int i = 0;
        while (i < sz) {
            int idx = nums[i];
            if ((idx > 0) && (idx <= sz) && (nums[idx - 1] != idx)) {
                swap(nums[i], nums[idx - 1]);
            } else {
                i++;
            }
        }
        // find
        for (int i = 0; i < sz; i++) {
            if (nums[i] != (i + 1)) {
                return (i + 1);
            }
        }
        return (sz + 1);
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {3,4,-1,1};

    // solution
    Solution s;
    int ans = s.firstMissingPositive(nums);

    // output
    cout << "Answer: "  << ans << endl;

    return 0;
}