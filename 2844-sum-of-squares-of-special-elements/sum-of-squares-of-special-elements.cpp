class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n=nums.size();
        int sum{};
        int j{};
        for(int i{1}; i<n; i++){
            if(n%i==0){
                sum=sum+nums[j]*nums[j]; 
            }
            j++;
        }
        return sum+nums[n-1]*nums[n-1];
    }
};