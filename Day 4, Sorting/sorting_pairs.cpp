#include <algorithm> // for sort
#include <iostream>
#include <utility> // for pair
#include <vector>

using namespace std;

int main() {

    vector<pair<int, int>> vp {{1, 6}, {2, 4}, {4, 8}, {3, 6}, {3, 5}};
    sort(vp.begin(), vp.end()); // Pairs are sorted by their first element, then their second element

    cout << "{{" << vp[0].first << ", " << vp[0].second << "}";
    for (int i = 1; i < vp.size(); i++) {
        cout << ", {" << vp[i].first << ", " << vp[i].second << "}";
    }
    cout << "}\n";

    return 0;
}