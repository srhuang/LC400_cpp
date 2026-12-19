#include <iostream>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        int sz = height.size();
        int ans = 0;
        // using stack
        stack<int> st;
        for (int i = 0; i < sz; i++) {
            while ((!st.empty()) && (height[i] > height[st.top()])) {
                int current = st.top();
                st.pop();
                if (st.empty()) {
                    break;
                }
                int previous = st.top();
                int distance = i - previous - 1;
                int bound = min(height[i], height[previous]) - height[current];
                ans += distance * bound;
            }
            st.push(i);
        }
        return ans;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};

    // solution
    Solution s;
    int ans = s.trap(height);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}
