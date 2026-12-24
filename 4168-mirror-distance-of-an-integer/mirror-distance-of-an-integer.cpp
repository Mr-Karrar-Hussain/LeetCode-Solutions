class Solution {
public:
    int mirrorDistance(int n) {
        int rev{};
     int x=n;
        while(n>0){
            int rem=n%10;
            rev=rev*10+rem;
            n=n/10;
        }
        return abs(x-rev);
    }
};