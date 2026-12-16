class Solution {
   public:
    bool f(vector<vector<char>>& board, string& word, string& s, int& rows, int& cols, int r, int c,
           set<pair<int, int>>& seen) {
        if (s.size() == word.size()) {
            if (s == word) {
                // cout << "ans found -> " << s << endl;
                return true;
            }
            return false;
        }
        if (r == rows || r < 0 || c < 0 || c == cols) return false;

        if (seen.find({r, c}) != seen.end()) return false;
        seen.insert({r, c});
        s.push_back(board[r][c]);
        // cout << s << endl;

        if (f(board, word, s, rows, cols, r, c + 1, seen)) return true;
        if (f(board, word, s, rows, cols, r, c - 1, seen)) return true;
        if (f(board, word, s, rows, cols, r + 1, c, seen)) return true;
        if (f(board, word, s, rows, cols, r - 1, c, seen)) return true;
        s.pop_back();
        seen.erase({r, c});

        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();

        string s;
        set<pair<int, int>> seen;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (f(board, word, s, rows, cols, i, j, seen)) return true;
            }
        }
        return false;
    }
};
