class Solution {
   public:
    bool valid(int num, int i, int j, unordered_map<int, pair<int, int>> seen) {
        if (seen.find(num) == seen.end()) {
            // num never encountered before == valid
            return true;
        }
        pair<int, int> prevValidPos = seen[num];
        int row = prevValidPos.first;
        int col = prevValidPos.second;

        // if previous num row is same
        if (i == row) return false;

        // if previous num col is same
        if (j == col) return false;

        // is revious num block is same
        if (row / 3 == i / 3 && col / 3 == j / 3) return false;

        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        int rows = 9, cols = 9;
        unordered_map<int, pair<int, int>> mp;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                char c = board[i][j];
                if(c=='.') continue;
                int num = c+'0';
                if (!valid(num, i, j, mp)) {
                    return false;
                }
                mp[num] = {i, j};
            }
        }

        return true;
    }
};
