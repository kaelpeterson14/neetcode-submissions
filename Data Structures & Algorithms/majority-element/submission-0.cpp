class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // Pick the first element, and freq counter to repersent.
        // If the freq counter ever goes below 0, the new element to count is that element.
        //Return the final element.

        int count = 0;
        int var = nums[0];

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == var){
                count++;
            } else{
                count--;
            }
            if(count == -1){
                count = 1;
                var = nums[i];
            }
        }

        return var;


    }
};