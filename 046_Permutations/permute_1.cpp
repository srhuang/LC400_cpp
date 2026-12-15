#include <iostream>

using namespace std;

class Solution {
    // variables
    vector<vector<int>> ans;
    vector<int> nums;
    int sz;
public:
    vector<vector<int>> permute(vector<int>& nums) {
        // variables
        this->nums = nums;
        sz = nums.size();
        vector<int> perm;
        // backtracking
        backtracking(perm);
        return ans;
    }
private:
    void backtracking(vector<int>& perm) {
        // pruning
        if (perm.size() == sz) {
            ans.push_back(perm);
            return;
        }
        // exploration
        for (int i = 0; i < sz; i++) {
            int num = nums[i];
            if (find(perm.begin(), perm.end(), num) == perm.end()) {
                perm.push_back(num);
                backtracking(perm);
                perm.pop_back();
            }
        }
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {1,2,3};

    // solution
    Solution s;
    vector<vector<int>> ans = s.permute(nums);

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