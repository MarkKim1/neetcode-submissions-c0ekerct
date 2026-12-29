class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result;
        unordered_map<string, vector<string>> mp;
        
        for(int i = 0; i < strs.size(); i++){
            string curr_str = strs[i];
            sort(curr_str.begin(), curr_str.end());
            mp[curr_str].push_back(strs[i]);
        }
        
        for(auto& [key, value]: mp){
            result.push_back(value);
        }
        return result;
    }
};
