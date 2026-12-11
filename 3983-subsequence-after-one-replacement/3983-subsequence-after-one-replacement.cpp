class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i=0,j=0;
        for(auto ch:t){
            if(s[i]==ch) i++;
            i = max(i,j+1);
            if(s[j]==ch) j++;
            if(i==s.size()) return true;
        }
        return false;
    }
};