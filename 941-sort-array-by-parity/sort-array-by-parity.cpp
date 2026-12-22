class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int l{};
        int m=nums.size()-1;
        vector<int>num(nums.size());
        for(int i{}; i<nums.size(); i++){
            if(nums[i]%2==0){
                num[l]=nums[i];
                l++;
            }
            else{
                num[m]=nums[i];
                m--;
            }
        }
        return num;
    }
};