class Solution {
   public:
    bool isValid(string s) {
        unordered_map<char, char> mp = {{'{', '}'}, {'(', ')'}, {'[', ']'}};
        stack<char> stck;
        for (auto i : s) {
            if (mp.find(i) != mp.end()) {
                stck.push(i);
            } else {
                if(stck.empty()) return false;
                char open = stck.top();
                if (mp[open] != i) return false;
                stck.pop();
            }
        }
        return !stck.size();
    }
};
