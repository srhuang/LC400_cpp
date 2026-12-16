#include <iostream>

using namespace std;

class Solution {
    // variables
    vector<vector<int>> ans;
    vector<int> nums;
    int sz;
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        // variables
        this->nums = nums;
        sz = nums.size();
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
            // exploration
            subset.push_back(nums[i]);
            backtracking(subset, i + 1);
            subset.pop_back();
        }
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