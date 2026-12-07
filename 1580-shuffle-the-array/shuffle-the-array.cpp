class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> num(2*n);
        int left{};
        int right=n;
      
        for(int i{}; i<nums.size(); i++){
            if(i%2==0){
                num[i]=nums[left++];
            }
            else{
                num[i]=nums[right++];
            }
        }
        return num;
    }
};