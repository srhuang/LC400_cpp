#include <iostream>

using namespace std;

class Solution {
    // variables: hash table
    unordered_map<string, int> wordCnt;
    int wordNum;
    int wordLength;
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        wordNum = words.size();
        wordLength = words[0].size();
        // build hash table
        for (int i = 0; i < wordNum; i++) {
            wordCnt[words[i]]++;
        }

        // check each substring
        vector<int> ans;
        int sz = s.size();
        for (int i = 0; i < (sz - wordNum * wordLength + 1); i++) {
            if (check(s, i)) {
                ans.push_back(i);
            }
        }
        return ans;
    }

private:
    bool check(string s, int start) {
        unordered_map<string, int> wordCnt_cpy = wordCnt;
        int sz = wordNum * wordLength;
        int cnt = 0;
        for (int i = start; i < start + sz; i += wordLength) {
            string sub = s.substr(i, wordLength);
            if (wordCnt_cpy[sub] > 0) {
                wordCnt_cpy[sub]--;
                cnt++;
            } else {
                break;
            }
        }
        return (cnt == wordNum);
    }
};

int main(int argc, char* argv[]) {
    // input
    string str = "barfoothefoobarman";
    vector<string> words = {"foo", "bar"};

    // solution
    Solution s;
    vector<int> ans = s.findSubstring(str, words);

    // output
    cout << "Answer: " << endl;
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return 0;
}