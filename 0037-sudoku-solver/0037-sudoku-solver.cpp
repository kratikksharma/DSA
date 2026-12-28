class Solution {
public:
    bool solve(vector<vector<char>>& b) {
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (b[r][c] != '.')
                    continue;
                for (char n = '1'; n <= '9'; n++) {
                    bool valid = true;
                    for (int i = 0; i < 9; i++) {
                        if (b[r][i] == n || b[i][c] == n ||
                            b[3 * (r / 3) + i / 3][3 * (c / 3) + i % 3] == n)
                            valid = false;
                    }
                    if (valid) {
                        b[r][c] = n;
                        if (solve(b))
                            return true;
                        b[r][c] = '.';
                    }
                }
                return false;
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& b) {
        solve(b);
    }
};