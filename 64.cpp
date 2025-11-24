#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> mergeIntervals(vector<vector<int>> &intervals) {
    if (intervals.empty()) return {};

    // Step 1: Sort based on start times
    sort(intervals.begin(), intervals.end());

    vector<vector<int>> merged;

    // Step 2: Traverse and merge
    for (auto &interval : intervals) {
        // If merged list is empty OR no overlap
        if (merged.empty() || merged.back()[1] < interval[0]) {
            merged.push_back(interval);
        } else {
            // Overlap → merge by updating end
            merged.back()[1] = max(merged.back()[1], interval[1]);
        }
    }

    return merged;
}

int main() {
    vector<vector<int>> intervals = {{1,3},{2,4},{6,8},{7,9}};

    vector<vector<int>> ans = mergeIntervals(intervals);

    for (auto &it : ans)
        cout << "[" << it[0] << "," << it[1] << "] ";
}
