#include <iostream>

using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int sz = board.size();
        // using array
        vector<vector<int>> row(sz, vector<int>(sz, 0));
        vector<vector<int>> col(sz, vector<int>(sz, 0));
        vector<vector<int>> box(sz, vector<int>(sz, 0));
        // traverse every position
        for (int r = 0; r < sz; r++) {
            for (int c = 0; c < sz; c++) {
                char item = board[r][c];
                // check empty
                if (item == '.') {
                    continue;
                }
                int val = board[r][c] - '1';
                // check row
                if (row[r][val] == 1) {
                    return false;
                }
                row[r][val] = 1;
                // check col
                if (col[c][val] == 1) {
                    return false;
                }
                col[c][val] = 1;
                // check box
                int idx = (r / 3) * 3 + (c / 3);
                if (box[idx][val] == 1) {
                    return false;
                }
                box[idx][val] = 1;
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