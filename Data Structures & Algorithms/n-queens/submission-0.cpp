class Solution {
   public:
    bool valid(vector<string>& tmp, int r, int c) {
        for (int j = 0; j < c; j++) {
            if (tmp[r][j] == 'Q') return false;
        }
        for (int i = 0; i < r; i++) {
            if (tmp[i][c] == 'Q') return false;
        }

        int i = r, j = c;
        while (i >= 0 && j >= 0) {
            if (tmp[i][j] == 'Q') return false;
            i--;
            j--;
        }

        i = r, j = c;
        while (i >= 0 && j < tmp.size()) {
            if (tmp[i][j] == 'Q') return false;
            i--;
            j++;
        }
        return true;
    }
    void f(int& n, int row, vector<string> op, vector<vector<string>>& ans) {
        if (row == n) {
            ans.push_back(op);
            return;
        }
        for (int j = 0; j < n; j++) {
            if (valid(op, row, j)) {
                op[row][j] = 'Q';
                f(n, row + 1, op, ans);
                op[row][j] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> op(n);
        string s(n, '.');
        for (int i = 0; i < n; i++) {
            op[i] = s;
        }

        f(n, 0, op, ans);

        return ans;
    }
};
