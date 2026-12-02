#include <iostream>

using namespace std;

class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int sz = s.size();
        int wordNum = words.size();
        int wordLength = words[0].size();
        unordered_map<string, int> wordCnt;
        vector<int> ans;
    
        // build the hash table
        for (int i = 0; i < wordNum; i++) {
            wordCnt[words[i]]++;
        }

        // sliding window
        for (int i = 0; i < wordLength; i++) {
            unordered_map<string, int> seen;
            int wordSeen = 0;
            int left = i;
            for (int right = i; right + wordLength <= sz; right += wordLength) {
                string sub = s.substr(right, wordLength);
                // check if this word exists
                if (wordCnt.find(sub) == wordCnt.end()) {
                    // reset the window
                    seen.clear();
                    wordSeen = 0;
                    left = right + wordLength;
                    continue;
                }
                // increase the amount
                seen[sub]++;
                wordSeen++;
                // check the amount
                while (seen[sub] > wordCnt[sub]) {
                    string leftWord = s.substr(left, wordLength);
                    seen[leftWord]--;
                    wordSeen--;
                    left += wordLength;
                }
                // check the size of word
                if (wordSeen == wordNum) {
                    ans.push_back(left);
                }
            } // for
        } // for
        return ans;
    }
};

int main(int argc, char* argv[]) {
    // input
    string str = "barfoothefoobarman";
    vector<string> words = {"foo","bar"};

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