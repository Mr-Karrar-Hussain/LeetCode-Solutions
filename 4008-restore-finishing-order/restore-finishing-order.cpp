class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        int k{};
        vector<int> nums(friends.size());
        for(int i{}; i<order.size(); i++){
            for(int j{}; j<friends.size(); j++){
            if(order[i]==friends[j]){
               nums[k]=order[i];
               k++;
                break;
            }
        }
        }
         return nums;
    }
};