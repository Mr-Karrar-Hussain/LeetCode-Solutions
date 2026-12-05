class Solution {
public:
    void moveZeroes(vector<int>& nums) {
      int left{};
     
      for(int right=1;right<nums.size();){
        if(nums[left]==0 && nums[right]!=0){
            swap(nums[left],nums[right]);
            left++;
        }
        else if(nums[left]!=0&&nums[right]==0) left++;
        else
        right++;
      
      }
    }
    void swap(int &a,int &b){
        int temp=a;
        a=b;
        b=temp;
    }
};