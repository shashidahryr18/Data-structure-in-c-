#include <bits/stdc++.h>
using namespace std;

void firstNonRepeating(string stream) {
    queue<char> q;
    unordered_map<char,int> freq;

    for (char ch : stream) {
        freq[ch]++;
        q.push(ch);

        while (!q.empty() && freq[q.front()] > 1)
            q.pop();

        if (!q.empty())
            cout << q.front() << " ";
        else
            cout << -1 << " ";
    }
}

int main() {
    string stream = "aabcbbc";
    firstNonRepeating(stream);
}
