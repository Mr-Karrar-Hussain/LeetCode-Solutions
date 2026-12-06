class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
       
        int right=nums.size();
                vector<int>num(right);
        int left{};
        for(int i{}; i<right; i++){
            if(nums[i]<pivot){
                num[left]=nums[i];
                left++;
            }
        }
        for(int i{}; i<right; i++){
            if(nums[i]==pivot){
                num[left]=nums[i];
                left++;
            }
        }
         for(int i{}; i<right; i++){
             if(nums[i]>pivot){
                num[left]=nums[i];
                left++;
             }
        }
        nums=num;
        return nums;
    }
};