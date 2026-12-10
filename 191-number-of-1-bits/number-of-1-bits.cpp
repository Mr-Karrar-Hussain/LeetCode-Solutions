class Solution {
public:
    int hammingWeight(int n) {
        int count{};
        while(n>0){
       int rem=n%2;
       if(rem!=0) count++;
       n=n/2;
        }
        return count;
    }
};