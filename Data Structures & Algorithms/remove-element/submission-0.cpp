class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;
        int l = 0;

        for(int r = 0; r < nums.size(); r++){
            if(nums[r] != val){
                nums[l] = nums[r];
                l++;
            } else{
                k++;
            }
        }
        return nums.size() - k;
    }
};