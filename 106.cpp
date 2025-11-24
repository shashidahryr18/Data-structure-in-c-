#include <bits/stdc++.h>
using namespace std;

string firstRepeatedWord(string s) {
    unordered_set<string> seen;
    stringstream ss(s);
    string word;

    while (ss >> word) {
        // Optional: convert to lowercase for case-insensitive check
        transform(word.begin(), word.end(), word.begin(), ::tolower);

        // Remove punctuation from the word
        word.erase(remove_if(word.begin(), word.end(), ::ispunct), word.end());

        if (seen.count(word)) return word;
        seen.insert(word);
    }

    return "None"; // No repeated word
}

int main() {
    string s1 = "This is a test and this is fun";
    string s2 = "Hello world";

    cout << firstRepeatedWord(s1) << "\n"; // Output: is
    cout << firstRepeatedWord(s2) << "\n"; // Output: None
}
