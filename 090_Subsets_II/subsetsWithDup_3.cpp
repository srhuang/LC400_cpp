#include <iostream>
#include <set>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int sz = nums.size();
        int cnt = 1 << sz;
        vector<vector<int>> ans;
        // sorting
        sort(nums.begin(), nums.end());
        set<vector<int>> st;
        for (int i = 0; i < cnt; i++) {
            // check the bitmask
            vector<int> subset;
            for (int j = 0; j < sz; j++) {
                if ((i >> j) & 1) {
                    subset.push_back(nums[j]);
                }
            }
            // using set to make element unique
            st.insert(subset);
        }
        // store the unique subset
        set<vector<int>>::iterator it;
        for (it = st.begin(); it != st.end(); it++) {
            ans.push_back(*it);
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