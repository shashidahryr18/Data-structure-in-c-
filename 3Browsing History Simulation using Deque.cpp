#include <iostream>
#include <deque>
#include <string>
using namespace std;

class BrowsingHistory {
private:
    deque<string> history;
    int current;

public:
    BrowsingHistory() {
        current = -1;
    }

    void visitPage(const string& page) {
        while ((int)history.size() > current + 1) {
            history.pop_back();
        }
        history.push_back(page);
        current++;
        cout << "Visited: " << page << endl;
    }

    void goBack() {
        if (current > 0) {
            current--;
            cout << "Went Back to: " << history[current] << endl;
        } else {
            cout << "No previous page!\n";
        }
    }

    void goForward() {
        if (current < (int)history.size() - 1) {
            current++;
            cout << "Went Forward to: " << history[current] << endl;
        } else {
            cout << "No forward page!\n";
        }
    }

    void showCurrentPage() {
        if (current >= 0)
            cout << "Current Page: " << history[current] << endl;
        else
            cout << "No page visited yet!\n";
    }
};

int main() {
    BrowsingHistory bh;

    cout << "--- Browsing History Simulation ---\n";

    bh.visitPage("google.com");
    bh.visitPage("openai.com");
    bh.visitPage("github.com");

    bh.showCurrentPage();

    bh.goBack();
    bh.showCurrentPage();

    bh.goBack();
    bh.showCurrentPage();

    bh.goForward();
    bh.showCurrentPage();

    bh.visitPage("stackoverflow.com");
    bh.showCurrentPage();

    bh.goForward();

    return 0;
}
