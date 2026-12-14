#include <iostream>

using namespace std;

class Solution {
    // variables
    vector<vector<int>> ans;
    vector<int> nums;
    int sz;
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        // variables
        nums = candidates;
        sz = candidates.size();
        vector<int> comb;
        // backtracking
        backtracking(comb, 0, target);
        return ans;
    }
private:
    void backtracking(vector<int>& comb, int start, int remain) {
        // pruning
        if (remain == 0) {
            ans.push_back(comb);
            return;
        }
        if (remain < 0) {
            return;
        }
        // exploration
        for (int i = start; i < sz; i++) {
            comb.push_back(nums[i]);
            backtracking(comb, i, remain - nums[i]);
            comb.pop_back();
        }
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {2,3,6,7};
    int target = 7;

    // solution
    Solution s;
    vector<vector<int>> ans = s.combinationSum(nums, target);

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