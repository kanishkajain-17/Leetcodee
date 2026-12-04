class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int l = 0, r = n - 1;

        while (l <= r) {
            if(s[l] == s[r])
                return l;
            l += 1;
            r-= 1;
        }
        return -1;
    }
};