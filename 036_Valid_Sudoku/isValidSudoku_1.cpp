#include <iostream>
#include <unordered_set>

using namespace std;

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int sz = board.size();
        // use hash set
        unordered_set<char> row[sz];
        unordered_set<char> col[sz];
        unordered_set<char> box[sz];
        // traverse every position
        for (int r = 0; r < sz; r++) {
            for (int c = 0; c < sz; c++) {
                char item = board[r][c];
                // check empty
                if (item == '.') {
                    continue;
                }
                // check row
                if (row[r].find(item) != row[r].end()) {
                    return false;
                }
                row[r].insert(item);
                //check col
                if (col[c].find(item) != col[c].end()) {
                    return false;
                }
                col[c].insert(item);
                // check box
                int idx = (r / 3) * 3 + (c / 3);
                if (box[idx].find(item) != box[idx].end()) {
                    return false;
                }
                box[idx].insert(item);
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