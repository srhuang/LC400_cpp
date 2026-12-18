#include <iostream>

using namespace std;

class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int sz = nums.size();
        vector<bool> lookup(sz + 1, false);
        // traverse to build up lookup array
        for (int i = 0; i < sz; i++) {
            int num = nums[i];
            if ((num > 0) && (num <= sz)) {
                lookup[num] = true;
            }
        }
        // find smallest missing positive
        for (int i = 1; i <= sz; i++) {
            if (!lookup[i]) {
                return i;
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