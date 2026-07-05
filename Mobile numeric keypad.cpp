class Solution {
  public:
    int getCount(int n) {
        // code h
        vector<vector<int>> m = {
            {0, 8},
            {1, 2, 4},
            {2, 1, 3, 5},
            {3, 2, 6},
            {4, 1, 5, 7},
            {5, 2, 4, 6, 8},
            {6, 3, 5, 9},
            {7, 4, 8},
            {8, 5, 7, 9, 0},
            {9, 6, 8}
        };
        vector<long long> p(10, 1), c(10);
        for (int l= 2; l <= n; l++) {
            fill(c.begin(), c.end(), 0);

            for (int d = 0; d < 10; d++) {
                for (int next : m[d]) {
                    c[d] += p[next];
                }
            }
            p = c;
        }
        long long res = 0;
        for (long long v : p)
            res += v;
        return res;
    }
};