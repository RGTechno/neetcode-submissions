class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1=s1.size(),n2=s2.size();
        if(n2<n1) return false;

        sort(s1.begin(),s1.end());

        int l=0;
        while((l+n1-1)<n2){
            string sub = s2.substr(l,n1);
            sort(sub.begin(),sub.end());
            if(sub==s1) return true;
            l++;
        }
        return false;
    }
};
