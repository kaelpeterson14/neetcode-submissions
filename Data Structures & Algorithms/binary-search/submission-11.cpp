class Solution {
public:
    int search(vector<int>& nums, int target) {
        if(nums[0] == target){
            return 0;
        }
        int l = 0;
        int r = nums.size()-1;
        int median = nums.size() / 2; 
        while(l <= r){
            cout << median << " m " << l <<  " l " << r << " r " << " Value of Median: " << nums[median];
            
            if(nums[median] > target){
                r = median-1;
                median = (l + r) / 2;
            } else if(nums[median] < target){
                l = median+1;
                median = (l + r ) / 2;
            } else if(target == nums[median]){
                return median;
            }

        }
        return -1;
        
    }
};
