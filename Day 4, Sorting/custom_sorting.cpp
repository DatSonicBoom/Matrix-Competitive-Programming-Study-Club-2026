// This file is based on sorting_pairs.cpp

#include <algorithm> // for sort
#include <iostream>
#include <utility> // for pair
#include <vector>

using namespace std;

// Return true if a goes before b, false otherwise
bool customOrder(const pair<int, int>& a, const pair<int, int>& b) {

    // If a.first is less than b.first, a goes before b
    if (a.first != b.first) return a.first < b.first;

    // Otherwise, if b.second is less than a.second, b goes before a
    else return b.second < a.second;
}

int main() {

    vector<pair<int, int>> vp {{1, 6}, {2, 4}, {4, 8}, {3, 6}, {3, 5}};
    sort(vp.begin(), vp.end(), customOrder);

    cout << "{{" << vp[0].first << ", " << vp[0].second << "}";
    for (int i = 1; i < vp.size(); i++) {
        cout << ", {" << vp[i].first << ", " << vp[i].second << "}";
    }
    cout << "}\n";

    return 0;
}