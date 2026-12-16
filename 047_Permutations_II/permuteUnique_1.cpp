#include <iostream>

using namespace std;

class Solution {
    // variables
    vector<vector<int>> ans;
    vector<int> nums;
    int sz;
    unordered_map<int, int> cnt; 
    int cnt_sz;
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        // variables
        this->nums = nums;
        sz = nums.size();
        // calculate the count of each number
        for (int i = 0; i < sz; i++) {
            cnt[nums[i]]++;
        }
        cnt_sz = cnt.size();
        // backtracking
        vector<int> perm;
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
        unordered_map<int, int>::iterator it;
        for (it = cnt.begin(); it != cnt.end(); it++) {
            if (it->second == 0) {
                continue;
            }
            perm.push_back(it->first);
            cnt[it->first]--;
            backtracking(perm);
            perm.pop_back();
            cnt[it->first]++;
        }
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> nums = {1,1,2};

    // solution
    Solution s;
    vector<vector<int>> ans = s.permuteUnique(nums);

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