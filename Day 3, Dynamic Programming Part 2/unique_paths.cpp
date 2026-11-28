#include <vector>
using namespace std;

class Solution {
public:
    int uniquePaths(int m, int n) {
        
        if (m > n) {
            int temp = m;
            m = n;
            n = temp;
        }

        auto vec = vector<int>(m, 1);

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {
                vec[j] += vec[j - 1];
            }
        }

        return vec[m - 1];
    }
};