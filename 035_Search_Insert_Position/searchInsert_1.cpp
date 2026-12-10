#include <iostream>

using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int sz = nums.size();
        int left = 0;
        int right = sz - 1;
        while (left <= right) {
            int mid = (left + right) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] > target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {1, 3, 5, 7};
    int target = 6;

    // solution
    Solution s;
    int ans = s.searchInsert(nums, target);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}