#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        
        const int m = text1.size();
        const int n = text2.size();

        auto vec = vector<vector<int>>(m + 1, vector<int>(n + 1, 0));

        for (int i = 1; i <= m; i++) {
            for (int j = 1; j <= n; j++) {

                int valOne = vec[i - 1][j];
                int valTwo = vec[i][j - 1];

                int valThree = vec[i - 1][j - 1];
                if (text1[i - 1] == text2[j - 1]) valThree += 1;

                vec[i][j] = max(max(valOne, valTwo), valThree);
            }
        }

        return vec[m][n];
    }
};