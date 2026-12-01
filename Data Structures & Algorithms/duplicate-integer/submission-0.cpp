class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> numsSet {};
        for(int i = 0; i < nums.size(); i++){
            if(!numsSet.insert(nums[i]).second){
                return true;
            }
        }
        return false;
    }
};