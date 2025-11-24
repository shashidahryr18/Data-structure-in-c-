#include <bits/stdc++.h>
using namespace std;

#define NO_OF_CHARS 256

void badCharHeuristic(string str, int size, int badChar[NO_OF_CHARS]) {
    for (int i = 0; i < NO_OF_CHARS; i++) badChar[i] = -1;
    for (int i = 0; i < size; i++) badChar[(int)str[i]] = i;
}

void searchBoyerMoore(string text, string pattern) {
    int m = pattern.size();
    int n = text.size();
    int badChar[NO_OF_CHARS];

    // Preprocess pattern
    badCharHeuristic(pattern, m, badChar);

    int s = 0; // shift of pattern with respect to text
    while (s <= n - m) {
        int j = m - 1;

        // Keep reducing j while characters match
        while (j >= 0 && pattern[j] == text[s + j])
            j--;

        // If pattern is present at current shift
        if (j < 0) {
            cout << "Pattern occurs at index " << s << "\n";
            s += (s + m < n) ? m - badChar[text[s + m]] : 1;
        } else {
            s += max(1, j - badChar[text[s + j]]);
        }
    }
}

int main() {
    string text = "ABAAABCD";
    string pattern = "ABC";
    searchBoyerMoore(text, pattern);
}
