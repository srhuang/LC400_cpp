#include <iostream>

using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int sz = nums.size();
        // find the pivot
        int left = 0;
        int right = sz - 1;
        while (left <= right) {
            int mid = (left + right) / 2;
            if (nums[mid] > nums[sz - 1]) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        int pivot = left;
        // binary search to the left of pivot
        int ans = binarySearch(nums, 0, pivot - 1, target);
        if (ans != -1) {
            return ans;
        } else {
            // binary search to the right of pivot
            return binarySearch(nums, pivot, sz - 1, target);
        }
    }
private:
    int binarySearch(vector<int>& nums, int start, int end, int target) {
        int left = start;
        int right = end;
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