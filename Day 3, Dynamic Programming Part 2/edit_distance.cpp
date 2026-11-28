#include <iostream>
#include <cmath>
#include <string>
#include <vector>

using namespace std;

int main() {

    string str1, str2;
    cin >> str1 >> str2;

    int m = str1.size(), n = str2.size();

    auto vec = vector<vector<int>>(m + 1, vector<int>(n + 1, 0));

    for (int i = 1; i <= m; i++) vec[i][0] = i;
    for (int j = 1; j <= n; j++) vec[0][j] = j;

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {

            if (str1[i - 1] == str2[j - 1]) {
                vec[i][j] = min(vec[i - 1][j - 1], min(vec[i - 1][j], vec[i][j - 1]) + 1);
            }

            else {
                vec[i][j] = min(vec[i - 1][j - 1], min(vec[i - 1][j], vec[i][j - 1])) + 1;
            }
        }
    }

    cout << vec[m][n] << '\n';
    return 0;
}