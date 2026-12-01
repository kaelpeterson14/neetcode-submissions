class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        // first iteration
        vector<int> ans {};
        for(int i = 0; i < nums.size(); i++){
            ans.push_back(nums[i]);
            ans.insert(ans.begin()+i, nums[i]);
        }
        
        return ans;
        
    }
};