#include <bits/stdc++.h>
using namespace std;

int wordLadderLength(string beginWord, string endWord, vector<string>& wordList) {
    unordered_set<string> wordSet(wordList.begin(), wordList.end());
    if (!wordSet.count(endWord)) return 0;

    queue<pair<string,int>> q;
    q.push({beginWord, 1});

    while (!q.empty()) {
        auto [word, level] = q.front(); q.pop();

        if (word == endWord) return level;

        string temp = word;
        for (int i = 0; i < word.size(); i++) {
            char original = temp[i];
            for (char c = 'a'; c <= 'z'; c++) {
                temp[i] = c;
                if (wordSet.count(temp)) {
                    wordSet.erase(temp);
                    q.push({temp, level+1});
                }
            }
            temp[i] = original;
        }
    }
    return 0;
}

int main() {
    string beginWord = "hit";
    string endWord = "cog";
    vector<string> wordList = {"hot","dot","dog","lot","log","cog"};

    cout << "Length of shortest transformation: "
         << wordLadderLength(beginWord, endWord, wordList) << "\n";
}`
