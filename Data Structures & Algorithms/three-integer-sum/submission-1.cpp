class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        set<vector<int>> st;
        for(int i = 0; i < nums.size(); i++){
            int start = nums[i];
            int left = i + 1;
            int right = nums.size() - 1;
            
            while(left < right){
                int sum = start + nums[left] + nums[right];
                if(sum == 0){
                    if(st.insert({start,nums[left],nums[right]}).second){
                        result.push_back({start,nums[left],nums[right]});
                    }
                    left++;
                    right--;
                }
                else if(sum > 0){
                    right--;
                }
                else{
                    left++;
                }
            }
            
        }
        return result;
    }
};
