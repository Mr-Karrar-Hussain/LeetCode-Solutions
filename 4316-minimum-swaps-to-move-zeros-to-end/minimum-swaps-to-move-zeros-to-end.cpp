class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int count{},i{};
        int right=nums.size()-1;
        while(i<=right){
            if(nums[i]==0 && nums[right]!=0){
                swap(nums[i],nums[right]);
                count++;
            }
            if(nums[i]==0&&nums[right]==0){
              right--;
            }else{
                i++;
            }
      
       }
       return count;
    }
    void swap(int &a,int &b){
        int temp=a;
        a=b;
        b=temp;
    }
};