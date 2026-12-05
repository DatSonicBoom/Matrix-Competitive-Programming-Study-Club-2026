#include <algorithm>
#include <iostream>
#include <tuple>
#include <vector>

using namespace std;
typedef tuple<int, int, int> iii;

bool compareOne(const iii& a, const iii& b) {

    // Ascending order on the lower bound
    if (get<1>(a) != get<1>(b)) return get<1>(a) < get<1>(b);

    // Descending order on the upper bound
    return get<2>(b) < get<2>(a);
}

bool compareTwo(const iii& a, const iii& b) {

    // Descending order on lower bound
    if (get<1>(a) != get<1>(b)) return get<1>(b) < get<1>(a);
    
    // Ascending order on upper bound
    return get<2>(a) < get<2>(b);
}

int main() {

    int n; cin >> n;

    auto vec = vector<iii>(n);

    for (int i = 0; i < n; i++) {
        int x, y; cin >> x >> y;
        vec[i] = {i, x, y};
    }

    auto containsSomething = vector<bool>(n);
    auto isContained = vector<bool>(n);

    sort(vec.begin(), vec.end(), compareOne);
    int maxEnd = get<2>(vec[0]);

    for (int i = 1; i < n; i++) {
        iii& curr = vec[i];
        if (get<2>(curr) <= maxEnd) isContained[get<0>(curr)] = true;
        else maxEnd = get<2>(curr);
    }

    sort(vec.begin(), vec.end(), compareTwo);
    int minEnd = get<2>(vec[0]);

    for (int i = 1; i < n; i++) {
        iii& curr = vec[i];
        if (get<2>(curr) >= minEnd) containsSomething[get<0>(curr)] = true;
        else minEnd = get<2>(curr);
    }

    for (int c : containsSomething) cout << c << ' ';
    cout << '\n';

    for (int c : isContained) cout << c << ' ';
    cout << '\n';

    return 0;
}