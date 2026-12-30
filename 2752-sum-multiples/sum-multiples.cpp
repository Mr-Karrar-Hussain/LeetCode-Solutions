class Solution {
public:
    int sumOfMultiples(int n) {
        int m=1;
        int sum{};
        while(m<=n){
       if(m%3==0||m%5==0||m%7==0) sum=sum+m;
       m++;
        }
    return sum;
    }
};