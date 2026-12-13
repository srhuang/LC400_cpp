#include <iostream>

using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int sz = board.size();
        // using bitmask
        vector<int> row(sz, 0);
        vector<int> col(sz, 0);
        vector<int> box(sz, 0);
        // traverse every position
        for (int r = 0; r < sz; r++) {
            for (int c = 0; c < sz; c++) {
                char item  = board[r][c];
                // check empty
                if (item == '.') {
                    continue;
                }
                int val = board[r][c] - '1';
                int bit = 1 << val;
                // check row
                if ((row[r] & bit) != 0) {
                    return false;
                }
                row[r] |= bit;
                // check col
                if ((col[c] & bit) != 0) {
                    return false;
                }
                col[c] |= bit;
                // check box
                int idx = (r / 3) * 3 + (c / 3);
                if ((box[idx] & bit) != 0) {
                    return false;
                }
                box[idx] |= bit;
            }
        }
        return true;
    }
};

int main(int argc, char* argv[]) {
    // input
    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'}
        ,{'6','.','.','1','9','5','.','.','.'}
        ,{'.','9','8','.','.','.','.','6','.'}
        ,{'8','.','.','.','6','.','.','.','3'}
        ,{'4','.','.','8','.','3','.','.','1'}
        ,{'7','.','.','.','2','.','.','.','6'}
        ,{'.','6','.','.','.','.','2','8','.'}
        ,{'.','.','.','4','1','9','.','.','5'}
        ,{'.','.','.','.','8','.','.','7','9'}
    };

    // solution
    Solution s;
    bool ans = s.isValidSudoku(board);

    // output
    cout << "Answer: " << ans << endl;

    return 0;
}