class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        unordered_map<int, int> hashmapS;
        unordered_map<int, int> hashmapT;
        for (int i = 0; i < s.size(); i++){
            hashmapS[s[i]]++;
            hashmapT[t[i]]++;
        }
        return hashmapS == hashmapT;
        
    }
};
