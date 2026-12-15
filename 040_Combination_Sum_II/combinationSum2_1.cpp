#include <iostream>

using namespace std;

class Solution {
    // variables
    vector<vector<int>> ans;
    vector<int> nums;
    int sz;
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        // variables
        nums = candidates;
        sz = candidates.size();
        vector<int> comb;
        // sorting to handle duplicates
        sort(nums.begin(), nums.end());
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
            // handle duplicates
            if ((i > start) && (nums[i] == nums[i - 1])) {
                continue;
            }
            comb.push_back(nums[i]);
            backtracking(comb, i + 1, remain - nums[i]);
            comb.pop_back();
        }
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {10,1,2,7,6,1,5};
    int target = 8;

    // solution
    Solution s;
    vector<vector<int>> ans = s.combinationSum2(nums, target);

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