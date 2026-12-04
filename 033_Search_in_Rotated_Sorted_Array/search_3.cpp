#include <iostream>

using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int sz = nums.size();
        // binary search
        int left = 0;
        int right = sz - 1;
        while (left <= right) {
            int mid = (left + right) / 2;
            if (nums[mid] == target) {
                return mid;
            } else if (nums[mid] >= nums[left]) {
                // left is sorted subarray
                if ((target >= nums[left]) && (target < nums[mid])) {
                    right = mid - 1;
                } else {
                    left = mid + 1;
                }
            } else {
                // right is sorted subarray
                if ((target > nums[mid]) && (target <= nums[right])) {
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }
        } // while
        return -1;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {4,5,6,7,0,1,2};

    // solution
    Solution s;
    int ans = s.search(nums, 0);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}