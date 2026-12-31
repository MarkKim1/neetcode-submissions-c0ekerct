class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> l1(nums.size(), 0);
        vector<int> l2(nums.size(), 0);
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                l2[i] = nums[i];
                l1[l1.size() - i - 1] = nums[l1.size() - i - 1];
            }else{
                l2[i] = l2[i - 1] * nums[i];
                l1[l1.size() - i - 1] = l1[l1.size() - i] * nums[l1.size() - i - 1];
            }
        }
        vector<int> output;
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                output.push_back(l1[1]);
            }
            else if(i == nums.size() - 1){
                output.push_back(l2[i - 1]);
            }
            else{
                int ans = l1[i + 1] * l2[i - 1];
                output.push_back(ans);
            }
        }
        return output;
    }
};

/*
nums = [2,    2, 4, 6,  3]
l1   = [288,144,72,18,  3]
l2   = [2,    4,16,96,288]
*/