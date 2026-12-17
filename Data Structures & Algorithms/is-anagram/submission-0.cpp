class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>f(26,0);
        for(char c:s){
            f[c-'a']++;
        }
        for(char c:t){
            f[c-'a']--;
        }
        for(auto x:f){
            if(x!=0) return false;
        }
        return true;
    }
};
