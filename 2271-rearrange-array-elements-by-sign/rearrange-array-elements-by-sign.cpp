class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int left{};
        int right{1};
        vector<int>num(nums.size());
        for(int i{}; i<nums.size(); i++){
            if(nums[i]>0){
                num[left]=nums[i];
                left=left+2;
            }
        }
         for(int i{}; i<nums.size(); i++){
           if(nums[i]<0){
            num[right]=nums[i];
            right=right+2;;
           }
        }
        return num;
    }
};