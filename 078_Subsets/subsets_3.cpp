#include <iostream>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int sz = nums.size();
        int cnt = 1 << sz;
        vector<vector<int>> ans(cnt);
        for (int i = 0; i < cnt; i++) {
            // check the bitmask
            for (int j = 0; j < sz; j++) {
                if((i >> j) & 1) {
                    ans[i].push_back(nums[j]);
                }
            }
        }
        return ans;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {1,2,3};

    // solution
    Solution s;
    vector<vector<int>> ans = s.subsets(nums);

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