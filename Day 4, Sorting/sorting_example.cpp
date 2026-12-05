#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {

    vector<int> vec {5, 7, 1, 2, 9, 4}; // Create a vector
    sort(vec.begin(), vec.end()); // Sort it

    // Print it
    cout << "{" << vec[0];
    for (int i = 1; i < vec.size(); i++) {
        cout << ", " << vec[i];
    }
    cout << "}\n";

    return 0;
}