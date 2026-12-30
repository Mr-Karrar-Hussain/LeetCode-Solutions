class Solution {
public:
    int xorOperation(int n, int start) {
        vector<int>nums(n);
        int sum{};
        for(int i{}; i<n;i++){
         nums[i]=start+2*i;
        sum=sum^nums[i];
    }
    return sum;
    }
};