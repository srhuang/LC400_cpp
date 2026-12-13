#include <iostream>

using namespace std;

class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        backtracking(board, 0, 0);
    }
private:
    bool checkSudoku(vector<vector<char>>& board, int row, int col, char item) {
        int sz = board.size();
        for (int i = 0; i < sz; i++) {
            // check row
            if (board[row][i] == item) {
                return false;
            }
            // check col
            if (board[i][col] == item) {
                return false;
            }
        }
        //check box
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                int r = (row / 3) * 3 + i;
                int c = (col / 3) * 3 + j;
                if (board[r][c] == item) {
                    return false;
                }
            }
        }
        return true;
    }

    bool backtracking(vector<vector<char>>& board, int row, int col) {
        int sz = board.size();
        if (row == sz) {
            return true;
        }
        if (col == sz) {
            return backtracking(board, row + 1, 0);
        }
        if (board[row][col] != '.') {
            return backtracking(board, row, col + 1);
        }
        // fill the empty cell
        for (int i = 0; i < sz; i++) {
            char item = '1' + i;
            if (checkSudoku(board, row, col, item)) {
                board[row][col] = item;
                if (backtracking(board, row, col + 1)) {
                    return true;
                } else {
                    board[row][col] = '.';
                }
            }
        }
        return false;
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
    s.solveSudoku(board);

    // output
    cout << "Answer: " << endl;
    for (int i = 0; i < board.size(); i++) {
        for (int j = 0; j < board[0].size(); j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    return 0;
}