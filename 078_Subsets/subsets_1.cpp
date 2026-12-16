#include <iostream>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int sz = nums.size();
        vector<vector<int>> ans;
        ans.push_back({});
        for (int i = 0; i < sz; i++) {
            vector<vector<int>> cascade;
            // construct cascade
            for (int j = 0; j < ans.size(); j++) {
                vector<int> element = ans[j];
                element.push_back(nums[i]);
                cascade.push_back(element);
            }
            // add cascade into ans
            for (int j = 0; j < cascade.size(); j++) {
                ans.push_back(cascade[j]);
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