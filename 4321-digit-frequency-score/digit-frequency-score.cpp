class Solution {
public:
    int digitFrequencyScore(int n) {
        int sum{};
      while(n>0){
        int rem=n%10;
        sum=sum+rem;
        n=n/10;
      }
      return sum;  
    }
};