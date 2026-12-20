class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        for(char c : s) {
            if(isalnum(c)) t+=tolower(c);
        }
        for(int i=0; i<(t.size()+1)/2; i++) {
            if(t[i]!=t[t.size()-i-1]) return false;
        }
        return true;
    }
};
