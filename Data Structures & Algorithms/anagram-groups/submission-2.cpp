class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for(string s:strs){
            vector<int>f(26,0);
            for(char c:s) f[c-'a']++;
            string key="";
            for(int i=0;i<26;i++){
                key+=to_string(f[i])+"#";
            }
            mp[key].push_back(s);
        }
        vector<vector<string>>ans;
        for(auto &s:mp){
            ans.push_back(s.second);
        }
        
        return ans;
    }
};
