class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        unordered_map<char,int> mp1,mp2;
        for(auto i :s){
            mp1[i]++;
        }

        for(auto i:t){
            if(mp1.find(i)==mp1.end()) return false;
            mp2[i]++;
            if(mp2[i]>mp1[i]) return false;
        }

        return true;

    }
};
