class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string> seen, repeated;
        // Slide a fixed 10-character window across the sequence
        for (int i = 0; i + 10 <= (int)s.size(); ++i) {
            string window = s.substr(i, 10);
            if (!seen.insert(window).second)  // window was seen before
                repeated.insert(window);
        }
        return vector<string>(repeated.begin(), repeated.end());
    }
};
