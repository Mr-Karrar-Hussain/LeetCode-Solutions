class Solution {
public:
    int mySqrt(int x) {
   long long result=1;
   for(long long i{} ; i*i<=x; i++){
    result = i;
    }
   return result ;
    }
};