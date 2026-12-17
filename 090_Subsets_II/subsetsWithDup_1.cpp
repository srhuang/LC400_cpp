#include <iostream>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans{{}};
        int sz = nums.size();
        // sorting
        sort(nums.begin(), nums.end());
        // cascading
        int start = 0;
        for (int i = 0; i < sz; i++) {
            // if not duplicate, reset the start
            if ((i > 0) && (nums[i] != nums[i - 1])) {
                start = 0;
            }
            int ans_sz = ans.size();
            for (int j = start; j < ans_sz; j++) {
                vector<int> element = ans[j];
                element.push_back(nums[i]);
                ans.push_back(element);
            }
            // record the previous step
            start = ans_sz;
        }
        return ans;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {1,2,2};

    // solution
    Solution s;
    vector<vector<int>> ans = s.subsetsWithDup(nums);

    // output
    cout << "Answer: " << endl;
    for (int i = 0; i < ans.size(); i++) {
        for (int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}