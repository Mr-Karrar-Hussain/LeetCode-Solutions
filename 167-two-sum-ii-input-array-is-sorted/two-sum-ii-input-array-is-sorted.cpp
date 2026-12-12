class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left{};
        int right=numbers.size()-1;
        while(left<=right){
            if(numbers[left]+numbers[right]==target){
                left=left+1;
                right++;
                return {left,right};
            }
            else if(numbers[left]+numbers[right]>target){
                right--;
            }
            else{
                left++;
            }
        }
        return {-1,-1};
    }
};