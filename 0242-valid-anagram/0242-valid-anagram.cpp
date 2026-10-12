class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() ^ t.length()){
            return false;
        }
        vector<int> hashmap(26, 0);
        for(int i = 0; i < s.length(); i++){
            hashmap[s[i] - 'a']++;
            hashmap[t[i] - 'a']--;
        }
        for(int j : hashmap){
            if(j != 0){
                return false;
            }
        }
        return true;
    }
};