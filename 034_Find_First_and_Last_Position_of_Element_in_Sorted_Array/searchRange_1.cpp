#include <iostream>

using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = binarySearch(nums, target, true);
        if (first == -1) {
            return vector<int>{-1, -1};
        }
        int last = binarySearch(nums, target, false);
        return vector<int>{first, last};
    }
private:
    int binarySearch(vector<int>& nums, int target, bool isFirst) {
        int sz = nums.size();
        int left = 0;
        int right = sz - 1;
        while (left <= right) {
            int mid = (left + right) / 2;
            if (nums[mid] == target) {
                if (isFirst) {
                    if ((mid == left) || (nums[mid - 1] != target)) {
                        return mid;
                    }
                    right = mid - 1;
                } else {
                    if ((mid == right) || (nums[mid + 1] != target)) {
                        return mid;
                    }
                    left  = mid + 1;
                }
            } else if (nums[mid] > target) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        } // while
        return -1;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {5,7,7,8,8,10};
    int target = 8;

    // solution
    Solution s;
    vector<int> ans = s.searchRange(nums, target);

    // output
    cout << "Answer: " << endl;
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}