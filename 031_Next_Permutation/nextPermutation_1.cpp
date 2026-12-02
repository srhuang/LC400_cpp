#include <iostream>

using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int sz = nums.size();
        int pivot = -1;
        // find pivot
        for (int i = sz - 1; i >= 1; i--) {
            if (nums[i] > nums[i-1]) {
                pivot = i - 1;
                break;
            }
        }

        // swap
        if (pivot != -1) {
            for (int i = sz - 1; i > pivot; i--) {
                if (nums[i] > nums[pivot]) {
                    swap(nums[i], nums[pivot]);
                    break;
                }
            }
        }

        // reverse
        reverse(nums.begin() + pivot + 1, nums.end());
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {2, 3, 1};

    // solution
    Solution s;
    s.nextPermutation(nums);

    // output
    cout << "Answer: " << endl;
    for(int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    return 0;
}