class Solution {
public:
    int countEven(int num) {
        int count{};
    for(int i{2}; i<=num; i++){
        int sum{};
        int h=i;
        while(h>0){
         int rem=h%10;
         h=h/10;
         sum+=rem;
        }
        if(sum%2 == 0 ) count++;
    }
    return count;
    }
};