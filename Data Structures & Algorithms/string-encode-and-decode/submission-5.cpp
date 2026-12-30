class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
        for(int i = 0; i < strs.size(); i++){
            result =  result + to_string(strs[i].size())+ '#' + strs[i];
        }
        return result;
    }

    vector<string> decode(string s) {
        int idx = 0;
        vector<string> result;
        while(idx < s.size()){
            int num = 0;
            while(idx < s.size() and s[idx] != '#'){
                num = (num * 10) + (s[idx] - '0');
                idx++;
            }
            idx++;
            result.push_back(s.substr(idx, num));
            idx += num;
        }
        
        return result;
    }
};
