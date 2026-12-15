#include <iostream>

using namespace std;

class Solution {
    // variables
    vector<vector<int>> ans;
    int sz;
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        // variables
        sz = k;
        vector<int> comb;
        // backtracking
        backtracking(comb, 1, n);
        return ans;
    }
private:
    void backtracking(vector<int>& comb, int start, int remain) {
        // pruning
        if ((remain == 0) && comb.size() == sz) {
            ans.push_back(comb);
            return;
        }
        if ((remain < 0) || comb.size() == sz) {
            return;
        }
        // exploration
        for (int i = start; i <= 9; i++) {
            comb.push_back(i);
            backtracking(comb, i + 1, remain - i);
            comb.pop_back();
        }
    }
};

int main(int argc, char* argv[]) {
    // input
    int k = 3;
    int n = 9;

    // solution
    Solution s;
    vector<vector<int>> ans = s.combinationSum3(k, n);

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