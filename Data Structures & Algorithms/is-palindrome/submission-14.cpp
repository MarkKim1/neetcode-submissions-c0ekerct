class Solution {
public:
    bool isPalindrome(string s) {
        string ss = "";
        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i]) || isalpha(s[i])){
                ss.push_back(tolower(s[i]));
            }
        }
        cout  << ss << endl;        
        int right = ss.size()-1;
        int left = 0;
        while(left < right){
            if(ss[left] != ss[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
