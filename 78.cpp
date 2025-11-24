#include <iostream>
#include <vector>
using namespace std;

int circularTour(vector<int> petrol, vector<int> distance) {
    int n = petrol.size();
    int start = 0, curr_petrol = 0, deficit = 0;

    for (int i = 0; i < n; i++) {
        curr_petrol += petrol[i] - distance[i];

        if (curr_petrol < 0) {
            start = i + 1;
            deficit += curr_petrol;
            curr_petrol = 0;
        }
    }

    if (curr_petrol + deficit >= 0)
        return start;
    else
        return -1;
}

int main() {
    vector<int> petrol = {4, 6, 7, 4};
    vector<int> distance = {6, 5, 3, 5};

    int start = circularTour(petrol, distance);
    if (start != -1)
        cout << "Start at pump: " << start << "\n";
    else
        cout << "No possible tour\n";
}
