class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot_idx= -1;
        for(int i = nums.size()-1;i>0;i--){
            if(nums[i]>nums[i-1]){
                pivot_idx = i-1;
                break;
            }
        }
        if(pivot_idx!=-1){
            for(int i = nums.size()-1;i>0;i--){
                if(nums[i]>nums[pivot_idx]){
                    swap(nums[i],nums[pivot_idx]);
                    break;
                }
            }
            reverse(nums.begin() + pivot_idx+1, nums.end());
        }
        else{
            reverse(nums.begin(),nums.end());
        }
    }
};