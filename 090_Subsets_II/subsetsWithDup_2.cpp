#include <iostream>

using namespace std;

class Solution {
    // variables
    vector<vector<int>> ans;
    vector<int> nums;
    int sz;
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        // variables
        this->nums = nums;
        sz = nums.size();
        // sorting
        sort(this->nums.begin(), this->nums.end());
        // backtracking
        vector<int> subset;
        backtracking(subset, 0);
        return ans;
    }
private:
    void backtracking(vector<int>& subset, int start) {
        // adding state
        ans.push_back(subset);
        for (int i = start; i < sz; i++) {
            // pruning
            if ((i > start) && (nums[i] == nums[i - 1])) {
                continue;
            }
            // exploration
            subset.push_back(nums[i]);
            backtracking(subset, i + 1);
            subset.pop_back();
        }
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