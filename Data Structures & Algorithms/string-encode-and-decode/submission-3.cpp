class Solution {
   public:
    string encode(vector<string>& strs) {
        string encoded = "";
        for (auto str : strs) {
            string s = to_string(str.size()) + "-" + str;
            encoded += s;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        int n = s.size();
        while (i < n) {
            while (!isdigit(s[i])) {
                i++;
            }
            int j = i;
            while (j < n) {
                if (!isdigit(s[j])) {
                    break;
                }
                j++;
            }
            int length = stoi(s.substr(i, j - i));
            i = j + 1;
            string tmp = s.substr(i, length);
            res.push_back(tmp);
            i += length;
        }

        return res;
    }
};
